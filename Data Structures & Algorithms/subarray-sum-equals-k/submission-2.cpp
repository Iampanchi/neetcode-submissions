class Solution {
public:
    
    int subarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int> pref(n+1);
        unordered_map<int,int> mp;
        mp[0]=1;
        int ans=0;
        for(int i =0;i<n;i++){
            pref[i+1]=pref[i]+nums[i];
            ans+= (mp[-k+pref[i+1]]);
            mp[pref[i+1]]++;
        }
        return ans;
    }
};