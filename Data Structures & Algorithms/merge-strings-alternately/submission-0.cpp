class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i = 0,j=0;
        int n1=word1.size(),n2=word2.size();
        string ans="";
        int cur=0;
        while(i<n1 && j<n2){
            if(!cur){
                ans+=word1[i++];
            }
            else{
                ans+=word2[j++];
            }
            cur=(cur+1)%2;
        }
        while(i<n1){
            ans+=word1[i++];
        }
        while(j<n2){
            ans+=word2[j++];
        }
        return ans;
    }
};