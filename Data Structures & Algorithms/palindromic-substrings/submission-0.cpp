class Solution {
public:
    int countSubstrings(string s) {
        int cnt=0,n=s.size();
        for(int i = 0 ; i<s.size();i++){
            int j=i,k=i;
            while(j>=0 && k<=n-1 && s[k]==s[j]){
                cnt++;
                k++;
                j--;
            }
        }
        for(int i = 0 ; i<s.size();i++){
            int j=i,k=i+1;
            while(j>=0 && k<=n-1 && s[k]==s[j]){
                cnt++;
                k++;
                j--;
            }
        }
        return cnt;
    }
};
