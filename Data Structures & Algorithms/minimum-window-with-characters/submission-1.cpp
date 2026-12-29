class Solution {
public:
    
    string minWindow(string s, string t) {
        unordered_map<char,int> mp;
        int mch=t.size();
        for(char &c:t){
            mp[c]++;
        }
        
        int l = 0, l1=0,r1=-1;
        int dif=s.size()+1;
        for(int r = 0 ; r<s.size();r++){
            mp[s[r]]--;
            if(mp[s[r]]>=0){
                mch--;
            }
            while(!mch){
                if(dif>r-l){
                    l1=l;
                    r1=r;
                    dif=r-l;
                }
                mp[s[l]]++;
                if(mp[s[l]]>0){
                    mch++;
                }
                l++;
            }
        }
        if(r1!=-1)
        {return s.substr(l1,r1-l1+1);}
        else return "";
    }
};
