class Solution {
public:
    int n,m;
    void dfs(vector<vector<char>>& grid,int i,int j, vector<vector<bool>>& visited){
        if(visited[i][j])return;
        visited[i][j]=true;
        int di[4]={1,-1,0,0},dj[4]={0,0,1,-1};
        for(int k = 0;k<4;k++){
            int ni=i+di[k];
            int nj=j+dj[k];
            if(ni>=0 && ni<n && nj>=0 && nj<m && grid[ni][nj]=='1'){
                dfs(grid,ni,nj,visited);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        n = grid.size(),m=grid[0].size();int cnt=0;
        vector<vector<bool>> visited(n,vector<bool> (m,false));
        for(int i = 0;i<n;i++){
            for(int j =0;j<m;j++){
                if(grid[i][j]=='1')
               { if(visited[i][j])continue;
                else{
                    cnt++;
                    dfs(grid,i,j,visited);
                }
               }
            }
        }
        return cnt;
    }
};
