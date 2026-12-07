class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> mp, visited;
        for (int& i : nums) mp[i] = 1;
        int ans=0;
        for (auto [p, q] : mp) {
            if (visited[p]) {
                continue;
            }
            int curans=1;
            visited[p] = 1;
            int k = p;
            while (mp.find(k + 1)!=mp.end()) {
                curans++;
                k++;
                visited[k]=1;
            }
            k=p;
            while (mp.find(k - 1)!=mp.end()) {
                k--;
                curans++;
                visited[k]=1;
            }
            ans=max(curans,ans);
        }
        return ans;
    }
};
