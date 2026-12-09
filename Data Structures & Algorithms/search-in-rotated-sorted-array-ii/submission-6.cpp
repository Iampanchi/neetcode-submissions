class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n=nums.size();
        int lo = 0,hi=n-1,mid,st=0;
        while(lo<=hi){
            mid=lo+(hi-lo)/2;
            if(nums[mid]==target)return true;
            if(nums[mid]>nums[lo]){
                if(target>nums[mid] || target<nums[lo]){
                    lo=mid+1;
                }
                else{
                    hi=mid-1;
                }
            }
            else if(nums[mid]<nums[lo]){
                if(target<nums[mid] || target>nums[hi]){
                    hi=mid-1;
                }
                else{
                    lo=mid+1;
                }
            }
            else{
                lo++;
            }
        }
        return false;

    }
};