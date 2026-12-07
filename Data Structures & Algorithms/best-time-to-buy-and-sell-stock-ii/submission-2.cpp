class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int cur=0,profit=0;
        for(int i = 0;i<prices.size();i++){
            if(i!=0 && cur<prices[i]){
                profit+=(prices[i]-cur);
         
            }
            cur=prices[i];
        }
        return profit;
        
    }
};