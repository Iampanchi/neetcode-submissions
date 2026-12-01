class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> cnt(26),cnt1(26);
        if(s.size()!=t.size())return false;
        for(int i = 0 ; i<s.size();i++){
            cnt[s[i]-'a']++;
            cnt1[t[i]-'a']++;
        }
        for(int i = 0 ;i<26;i++){
            if(cnt[i]!=cnt1[i])return false;
        }
        return true;
    }
};
