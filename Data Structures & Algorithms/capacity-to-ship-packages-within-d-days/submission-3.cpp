class Solution {
   public:
    int shipWithinDays(vector<int>& weights, int days) {
        int lo = *max_element(weights.begin(), weights.end()),
            hi = accumulate(weights.begin(), weights.end(), 0), mid, ans = lo;
        while (lo <= hi) {
            mid = lo + (hi - lo) / 2;
            int cnt = 0, cur = 0;
            for (int i = 0; i < weights.size(); i++) {
                if (cur + weights[i] > mid) {
                    cnt++;
                    cur = weights[i];
                } else {
                    cur += weights[i];
                }
                if(cnt>days)break;
            }
            if (cur) cnt++;
            if (cnt <= days) {
                ans = mid;
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }
        return ans;
    }
};