class Solution {
   public:
    int cnt = 0;
    vector<int> visited;
    void dfs(int node, vector<vector<int>>& adj) {
        if (visited[node]) return;
        visited[node] = 1;
        for (int& x : adj[node]) {
            if (!visited[x]) dfs(x, adj);
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        visited.assign(n, 0);
        vector<vector<int>> adj(n);
        for (auto& x : edges) {
            adj[x[0]].push_back(x[1]);
            adj[x[1]].push_back(x[0]);
        }
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                cnt++;
                dfs(i, adj);
            }
        }
        return cnt;
    }
};
