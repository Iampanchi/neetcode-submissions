class Solution {
   public:
    vector<vector<bool>> pac, atl, visited;
    vector<vector<int>> ans;
    int n,m;
    void dfs(int i, int j, vector<vector<int>>& heights,int x) {
        if (visited[i][j]) return;
        visited[i][j]=true;
        if(x){
            pac[i][j]=true;
        }
        else{
            atl[i][j]=true;
        }

        int di[4] = {1, -1, 0, 0}, dj[4] = {0, 0, 1, -1}, ni, nj;
        for (int k = 0; k < 4; k++) {
            ni = i + di[k];
            nj = j + dj[k];
            if (ni >= 0 && ni < n && nj >= 0 && nj < m && !visited[ni][nj] && heights[i][j] <= heights[ni][nj]) {
                dfs(ni,nj,heights,x);
            }
        }
       
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        n = heights.size(), m = heights[0].size();
        pac.assign(n, vector<bool>(m));
        atl.assign(n, vector<bool>(m));
        visited.assign(n, vector<bool>(m));
        for(int i = 0;i<n;i++){
            dfs(i,0,heights,1);
        }
        for(int i = 0;i<m;i++){
            dfs(0,i,heights,1);
        }
        visited.clear();
        visited.assign(n, vector<bool>(m));

        for(int i = 0;i<n;i++){
            dfs(i,m-1,heights,0);
        }
        for(int i = 0;i<m;i++){
            dfs(n-1,i,heights,0);
        }
        for(int i = 0;i<n;i++){
            for(int j=0;j<m;j++){
                if(pac[i][j] && atl[i][j])ans.push_back({i,j});
            }
        }
        return ans;
    }
};
// heights=[
// [1,2,2,3,5],
// [3,2,3,4,4],
// [2,4,5,3,1],
// [6,7,1,4,5],
// [5,1,1,2,4]]

