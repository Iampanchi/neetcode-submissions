class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int cnt[26]={0},cnt2[26]={0};
        for(int i = 0 ; i<s1.size();i++){
            cnt[s1[i]-'a']++;
        }
        int n=s1.size();
        for(int i = 0 ;i< min(n-1,(int )s2.size()) ;i++){
            cnt2[s2[i]-'a']++;
        }
        for(int i =n-1;i<s2.size();i++){
            cnt2[s2[i]-'a']++;
            bool check=true;
            for(int i=0;i<26;i++){
                if(cnt[i]!=cnt2[i]){
                    check=false;
                    break;
                }
            }
            if(check)return true;
            cnt2[s2[i-(n-1)]-'a']--;
        }
        return false;
    }
};
