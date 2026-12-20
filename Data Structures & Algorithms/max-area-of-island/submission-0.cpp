class Solution {
public:
    int ans=0,temp;
    int n,m;
    void dfs(vector<vector<int>>& grid,int i,int j, vector<vector<bool>>& visited){
        if(visited[i][j])return;
        visited[i][j]=true;
        temp++;
        int di[4]={1,-1,0,0},dj[4]={0,0,1,-1};
        for(int k = 0;k<4;k++){
            int ni=i+di[k];
            int nj=j+dj[k];
            if(ni>=0 && ni<n && nj>=0 && nj<m && grid[ni][nj]==1){

                dfs(grid,ni,nj,visited);
            }
        }
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        n = grid.size(),m=grid[0].size();
        vector<vector<bool>> visited(n,vector<bool> (m,false));
        for(int i = 0;i<n;i++){
            for(int j =0;j<m;j++){
                if(grid[i][j]==1)
               { if(visited[i][j])continue;
                else{
                    temp=0;
                    dfs(grid,i,j,visited);
                    ans=max(temp,ans);
                }
               }
            }
        }
        return ans;
    }
};
