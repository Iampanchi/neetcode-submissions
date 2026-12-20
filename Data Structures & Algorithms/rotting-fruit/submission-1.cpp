class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int INF = INT_MAX ,n=grid.size(),m=grid[0].size();
        queue<pair<int,int>> q;
        int ans=0;
        vector<vector<int>> dist(n,vector<int> (m,INF)),visited(n,vector<int> (m,0));
        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                    dist[i][j]=0;
                }
            }
        }
        int di[4]={1,-1,0,0},dj[4]={0,0,1,-1},ni,nj;
        while(!q.empty()){
            auto [i,j]=q.front();
            q.pop();
            if(visited[i][j])continue;
            for(int k = 0;k<4;k++){
                ni=i+di[k];
                nj=j+dj[k];
                if(ni>=0 && ni<n && nj>=0 && nj<m && grid[ni][nj]==1 && !visited[ni][nj]){
                    dist[ni][nj]=dist[i][j]+1;
                    ans=max(ans,dist[ni][nj]);
                    
                    grid[ni][nj]=2;
                    q.push({ni,nj});
                }
            }
        }
        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(grid[i][j]==1)return -1;
            }
        }
        return ans;
    }
};
