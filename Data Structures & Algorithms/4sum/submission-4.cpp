class Solution {
public:
    #define ll long long
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        ll e,target2,i,j,a,b;
        vector<vector<int>> ans;
        for(int l = 0 ;l<nums.size();l++){
            if(l>0 && nums[l]==nums[l-1]) continue;
            e=target - nums[l];

            for(int k=l+1;k<nums.size();k++){
                if(k>l+1 && nums[k]==nums[k-1]) continue;
                i=k+1,j=nums.size()-1,target2=e-nums[k];
                while(i<j){
                    if((ll)nums[i]+nums[j]>target2)j--;
                    else if((ll)nums[i]+nums[j]<target2)i++;
                    else{
                        ans.push_back({nums[i],nums[j],nums[k],nums[l]});
                        a=nums[i],b=nums[j];
                        while(i<nums.size() && nums[i]==a )i++;
                        while(j>=0 && nums[j]==b)j--;
                    }
                    if(i==k || i==l)i++;
                    if(j==k || j==l)j--;
                }
            }
        }
        return ans;
    }
};