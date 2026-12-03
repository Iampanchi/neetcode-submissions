class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int found[201]={0};
        queue<int> gaps;
        int dup=0,x;
        for(int i = 0 ; i<nums.size();i++){
            if(found[nums[i]+100]){
                gaps.push(i);
                dup++;
            }
            else{
                found[nums[i]+100]=1;
                if(!gaps.empty()){
                    x=gaps.front();
                    gaps.pop();
                    gaps.push(i);
                    nums[x]=nums[i];
                }
            }
        }
        return nums.size()-dup;
    }
};