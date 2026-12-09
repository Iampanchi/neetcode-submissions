class Solution {
public:
    int findMin(vector<int> &nums) {
        int n=nums.size();
        int lo = 0,hi=n-1,mid,st=0;

        while(lo<=hi){
            mid=lo+(hi-lo)/2;
            if(nums[mid]>=nums[0]){
                lo=mid+1;
            }
            else if(nums[mid]<nums[0]){
                hi=mid-1;
                st=mid;
            }
            
        }
        return nums[st];
    }
};
