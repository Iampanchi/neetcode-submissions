class Solution {
public:
    bool validPalindrome(string s) {
        int i =0,j=s.size()-1,y=1,l,r;
        while(i<j){
            if(s[i]!=s[j]){
                y=0;
                break;
            }
            i++;
            j--;
        }
        if(y)return true;
        l=i+1,r=j,y=1;
        while(l<r){
            if(s[l]!=s[r]){
                y=0;
                break;
            }
            l++;
            r--;
        }
        if(y)return true;
        l=i,r=j-1,y=1;
        while(l<r){
            if(s[l]!=s[r]){
                y=0;
                break;
            }
            l++;
            r--;
        }
        if(y)return true;
        return false;
        
    }
};