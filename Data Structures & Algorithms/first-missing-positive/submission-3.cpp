class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        
        int found[100005]={0};
        for(int i = 0 ; i<nums.size();i++){
            if(nums[i]>=1 && nums[i]<=100004)
            {found[nums[i]]=1;}
        }
        for(int i=1;i<=100005;i++){
            if(!found[i]) return i;
        }
        return 0;
    }
};