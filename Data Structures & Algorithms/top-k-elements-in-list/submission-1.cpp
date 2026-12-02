class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int i = 0 ; i<nums.size();i++){
            mp[nums[i]]++;
        }
        vector<vector<int>> bucket(nums.size()+1);
        for(auto &[val,f]:mp) bucket[f].push_back(val);
        int cnt = 0;
        vector<int> ans;
        for(int i = nums.size();i>=0;i--){
            for(auto v : bucket[i]){
                ans.push_back(v);
                cnt++;
                if(cnt==k){
                    return ans;
                }
            }
        }
       

    }
};
