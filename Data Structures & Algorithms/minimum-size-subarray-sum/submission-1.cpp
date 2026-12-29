class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int l=0,sum=0,ans=nums.size()+1;
        for(int r=0;r<nums.size();r++){
            sum+=nums[r];
            while(sum-nums[l]>=target){
                sum-=nums[l];
                l++;
            }
            if(sum>=target)ans=min(ans,r-l+1);
        }
        if(ans==nums.size()+1)return 0;
        return ans;
    }
};