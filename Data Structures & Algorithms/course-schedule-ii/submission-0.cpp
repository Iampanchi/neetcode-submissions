class Solution {
public:
    int n;
    vector<int> visited,parent;
    int no=0;
    vector<int> ans;
    void dfs(int i ,vector<vector<int>>& adj ){
        if(visited[i])return;
        visited[i]=1;
        for(auto &prereq : adj[i]){
            if(visited[prereq]==1){
                no=1;
                return;
            }
            else if(!visited[prereq])dfs(prereq,adj);
        }
        visited[i]=2;
        ans.push_back(i);
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        n=numCourses;
        visited.assign(n,0);
        for(int i =0;i<prerequisites.size();i++ ){
            adj[prerequisites[i][0]].push_back(prerequisites[i][1]);
        }
        for(int i =0;i<n;i++){
            if(visited[i])continue;
            dfs(i,adj);
            if(no)break;
        }
        if(no)return {};
        return ans;
        

    }
};
