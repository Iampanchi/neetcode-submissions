class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        int i=0,j=n-1;
        while(i<j){
             while(!isalnum(s[i]))i++;
            while(!isalnum(s[j]))j--;
            s[i]=tolower(s[i]);
            s[j]=tolower(s[j]);
           
            if(i>j)break;
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
