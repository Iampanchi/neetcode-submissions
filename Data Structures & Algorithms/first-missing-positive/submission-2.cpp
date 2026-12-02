class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        vector<int> found(n+10);
        for(int i = 0 ; i<nums.size();i++){
            if(nums[i]>=1 && nums[i]<=n+9)
            {found[nums[i]]=1;}
        }
        for(int i=1;i<=n+10;i++){
            if(!found[i]) return i;
        }
        return 0;
    }
};