class Solution {
public:
    int search(vector<int>& nums, int target) {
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
        // TREAT previous numbers as they are forward , 3,5,6,0,1,2 => . . . 0 ,1 ,2,3,5,6
        lo=st,hi=st+n-1;
        while(lo<=hi){
            mid=lo+(hi-lo)/2;
            if(nums[mid%n]>target){
                hi=mid-1;
            }
            else if(nums[mid%n]<target){
                lo=mid+1;
            }
            else{
                return mid%n;
            }
        }
        return -1;

    }
};
