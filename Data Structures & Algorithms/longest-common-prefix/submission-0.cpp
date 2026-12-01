class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int sz=201;
        for(string &s :strs)sz=min(sz,(int)s.size());
        string ans="";
        int breaker=0;
        for(int i = 0 ; i<sz;i++){
            for(int j = 1 ;j<strs.size();j++){
                if(strs[j][i]!=strs[j-1][i]){
                    breaker=1;
                    break;
                }
            }
            if(breaker)break;
            ans=ans+strs[0][i];
        }
        return ans;
    }
};