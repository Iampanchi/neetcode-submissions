class Solution {
public:
    vector<int> par,sz;
    int find(int x){return par[x]==x ? x : par[x]=find(par[x]);}
    bool unite(int x,int y){
        int a=find(x),b=find(y);
        if(a==b)return false;
        if(sz[a]<sz[b])swap(a,b);
        par[b]=a;
        sz[a]+=sz[b];
        return true;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n =edges.size();
        par.resize(n+1);
        sz.assign(n+1,0);
        iota(par.begin(),par.end(),0);
        for(auto &edge:edges){
            int x=edge[0],y=edge[1];
            if(!unite(x,y)){
               return {x,y};
            }
        }
        return {};
    }
};
