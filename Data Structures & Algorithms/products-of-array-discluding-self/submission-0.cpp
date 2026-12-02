class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int lft[n+1],rht[n+1];
        vector<int> ans(n);
        lft[0]=1;
        rht[n]=1;
        for(int i = 1;i<=n;i++){
            lft[i]=lft[i-1]*nums[i-1];
        }
        for(int i = n-1;i>=0;i--){
            rht[i]=rht[i+1]*nums[i];
        }
        for(int i = 0 ; i<n;i++){
            ans[i]=lft[i]*rht[i+1];
        }
        return ans;
    }
};
