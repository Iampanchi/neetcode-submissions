class Solution {
public:
    vector<int> visited;
    void dfs(int node,vector<vector<int>>& adj){
        if(visited[node])return;
        visited[node]=1;
        for(int &x:adj[node]){
            if(!visited[x])dfs(x,adj);
        }
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size()!=n-1)return false;
        visited.assign(n,0);
        vector<vector<int>> adj(n);
        for(auto &x : edges){
            adj[x[0]].push_back(x[1]);
            adj[x[1]].push_back(x[0]);
        }
        dfs(0,adj);
        for(int i = 0;i<n;i++)if(!visited[i])return false;
        return true;
    }
};
