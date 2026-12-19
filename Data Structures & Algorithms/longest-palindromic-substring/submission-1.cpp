class Solution {
public:
    string longestPalindrome(string s) {
        int ans=0,p,q,n=s.size();
        for(int i = 0 ; i<s.size();i++){
            int j=i,k=i;
            while(j>=0 && k<=n-1 && s[k]==s[j]){
                if(k-j+1>ans){
                    p=j,q=k;
                    ans=k-j+1;
                }
                ans=max(k-j+1,ans);
                k++;
                j--;
            }
        }
        for(int i = 0 ; i<s.size();i++){
            int j=i,k=i+1;
            while(j>=0 && k<=n-1 && s[k]==s[j]){
                if(k-j+1>ans){
                    p=j,q=k;
                    ans=k-j+1;
                }
                ans=max(k-j+1,ans);
                k++;
                j--;
            }
        }
        return s.substr(p,q-p+1);
        

    }
};
