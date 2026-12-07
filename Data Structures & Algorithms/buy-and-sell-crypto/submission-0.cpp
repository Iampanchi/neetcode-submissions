class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int lowest=101,n=prices.size(),profit=0;
        for(int i = 0 ;i<n;i++){
            profit=max(prices[i]-lowest,profit);
            lowest=min(lowest,prices[i]);

        }
        return profit;
    }
};
