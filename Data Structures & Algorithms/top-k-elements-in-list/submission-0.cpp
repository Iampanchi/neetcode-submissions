class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<pair<int,int>> v(2001);

        for(int i = 0 ; i<2001;i++){
            v[i].second=i-1000;
            v[i].first=0;
        }
        for(int i = 0 ;i<nums.size();i++){
            v[nums[i]+1000].first++;
        }
        sort(v.begin(),v.end());
      
        vector<int> ans(k);
        for(int i=0;i<k;i++){
            ans[i]=v[2000-i].second;
        }
        return ans ;
    }
};
