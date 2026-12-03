class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        int swaps=0;
        for(int i = 0 ;i<k;i++){
            int temp=nums[i%n];
            int p = i+k;
            while(p%n!=i){
                swaps++;
                if(swaps==n)return;

                swap(temp,nums[p%n]);
                p+=k;
                
            }
            nums[i%n]=temp;
            swaps++;
            if(swaps==n)break;
        }

    }
};