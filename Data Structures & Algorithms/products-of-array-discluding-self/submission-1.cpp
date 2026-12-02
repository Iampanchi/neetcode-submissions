class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
    int n = nums.size();
    vector<int> ans(n, 1);
    for (int i = 1; i < n; i++) ans[i] = ans[i-1] * nums[i-1];   // product of everything left of i
    int suf = 1;
    for (int i = n - 1; i >= 0; i--) {
        ans[i] *= suf;                                           // times product of everything right of i
        suf *= nums[i];
    }
    return ans;
}
};
