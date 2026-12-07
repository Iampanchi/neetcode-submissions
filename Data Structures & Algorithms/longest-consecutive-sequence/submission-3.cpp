class Solution {
   public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }

    bool unite(int a, int b) {
        a = find(a), b = find(b);
        if (a == b) return false;
        if (sz[a] < sz[b]) swap(a, b);
        parent[b] = a;
        sz[a] += sz[b];
        return true;
    }
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        parent.resize(n+1);
        sz.assign(n+1, 1);
        iota(parent.begin(), parent.end(), 0);
        unordered_map<int, int> mp;
        for(int i =0;i<nums.size();i++){
            if(mp.find(nums[i])!=mp.end())continue;
            mp[nums[i]]=i+1;
            if(mp.find(nums[i]-1)!=mp.end()){
                unite(i+1,mp[nums[i]-1]);
            }
            if(mp.find(nums[i]+1)!=mp.end()){
                unite(i+1,mp[nums[i]+1]);
            }

        }
        int ans=0;
        for(int i = 0;i<n;i++){
            if(sz[find(i+1)]>ans){
                ans=sz[find(i+1)];
            }
        }
        return ans;
    }
    
};
