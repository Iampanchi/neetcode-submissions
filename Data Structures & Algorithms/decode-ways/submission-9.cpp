class Solution {
public:
    int numDecodings(string s) {
        int n=s.size();
        if(s[0]=='0')return 0;
        vector<int> dp(n);
        dp[0]=1;
        if(n==1)return dp[0];
        int p=10*(s[0]-'0')+s[1]-'0';
        if(p>=11 && p<=26 && p!=20)dp[1]=2;
        else if((p>26 && (s[1]!='0') )|| p==10 || p==20 )dp[1]=1;
        else dp[1]=0;
        
        for(int i=2;i<n;i++){
            if(s[i]==s[i-1] && s[i]=='0')return 0;
            int x = s[i]-'0',y;
            y=10*(s[i-1]-'0')+x;
            if(y<=26 && y>=10){
                dp[i]+=dp[i-2];
            }
            if(x>0)dp[i]+=dp[i-1];
            
        }
        return dp[n-1];

    }
};
