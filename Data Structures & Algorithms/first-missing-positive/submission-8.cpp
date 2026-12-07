class Solution {
   public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        int j = 0, x;
        // for (int i = 0; i < n; i++) {
        //     if (nums[i] > 0) {
        //         nums[j++] = nums[i];
        //     }
        // }
        // n = j;
        for (int i = 0; i < n; i++) {
            if (nums[i] > n) {
                continue;
            }
            x = nums[i];
            j = i;
            while (x>=1 && x <= n && j != nums[j] - 1) {
                if (nums[x - 1] == nums[j]) break;
                swap(nums[x - 1], nums[j]);
                x = nums[j];
            }
        }
        for (int i = 0; i < n; i++) {
            if (nums[i] != i + 1) {
                return i + 1;
            }
        }
        return n+1;
    }
};