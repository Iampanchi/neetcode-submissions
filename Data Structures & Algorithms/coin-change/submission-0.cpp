class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n =coins.size(),INF=100000;
        vector<int> dp(amount+1,INF);
        dp[0]=0;

        for(int i = 1; i<=amount;i++){
            for(int j =0;j<n;j++){
                if(i>=coins[j] && dp[i-coins[j]]!=INF){
                    dp[i]=min(dp[i-coins[j]]+1,dp[i]);
                }
            }
        }
        if(dp[amount]==INF)return -1;
        return dp[amount];
    }
};
