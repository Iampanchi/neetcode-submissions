class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        // queue<int> pos;
        // int cnt=0;
        // for(int i =0;i<nums.size();i++){
        //     if(nums[i]==val){
        //         pos.push(i);
        //         cnt++;
        //     }
        //     else{
        //         if(pos.size()>0){
        //             int fr=pos.front();
        //             pos.pop();
        //             nums[fr]=nums[i];
        //             pos.push(i);
                    
        //         }
        //     }
        // }
        // return nums.size()-cnt;
        int k=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=val)nums[k++]=nums[i];
        }
        return k;
    }
};