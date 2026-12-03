class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        unordered_map<int,int> mp;
        int i=0,j;
        for( j=0 ; j<nums.size();j++){
            if(mp.find(nums[j])==mp.end()){
                nums[i++]=nums[j];
                mp[nums[j]]=1;
            }
            
        }
        return i;
    }
};