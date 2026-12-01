class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt=0,num=-1;
        for(int i = 0;i<nums.size();i++){
            if(!cnt){
                num=nums[i];
                cnt++;
            }
            else if(nums[i]==num){
                cnt++;
            }
            else{
                cnt--;
            }
        }
        return num;
    }
};