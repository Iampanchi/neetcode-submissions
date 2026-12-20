class Solution {
public:
    int n,m;
    vector<vector<bool>> visited;
    void dfs(int i, int j, vector<vector<char>>& board) {
        if (visited[i][j] || board[i][j]!='O') return;
        visited[i][j]=true;

        board[i][j]='#';
        int di[4] = {1, -1, 0, 0}, dj[4] = {0, 0, 1, -1}, ni, nj;
        for (int k = 0; k < 4; k++) {
            ni = i + di[k];
            nj = j + dj[k];
            if (ni >= 0 && ni < n && nj >= 0 && nj < m && !visited[ni][nj] && board[ni][nj]=='O') {
                dfs(ni,nj,board);
            }
        }
       
    }
    void solve(vector<vector<char>>& board) {
        n = board.size(), m = board[0].size();
        visited.assign(n, vector<bool>(m));
        for(int i = 0;i<n;i++){
            dfs(i,0,board);
        }
        for(int i = 0;i<m;i++){
            dfs(0,i,board);
        }
        for(int i = 0;i<n;i++){
            dfs(i,m-1,board);
        }
        for(int i = 0;i<m;i++){
            dfs(n-1,i,board);
        }
        for(int i = 0;i<n;i++){
            for(int j=0;j<m;j++){
               if(board[i][j]=='O'){
                board[i][j]='X';
               }
            }
        }
        for(int i = 0;i<n;i++){
            for(int j=0;j<m;j++){
               if(board[i][j]=='#'){
                board[i][j]='O';
               }
            }
        }
    }
};
/*
["X","X","X","X"]
["X","O","O","X"]
["X","X","O","X"]
["X","O","X","X"]
*/
