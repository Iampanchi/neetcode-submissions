class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> st;
        int ans=0;
        int l=0;
        int r=0;
        for(r=0;r<s.size();r++){
            if(st.find(s[r])==st.end())
            {st.insert(s[r]);}
            else{
                ans=max(r-l,ans);
                while(s[l]!=s[r]){
                    st.erase(s[l]);
                    l++;
                }
                l++;
            }
        }
        ans=max(r-l,ans);
        return ans;
        
    }
};
