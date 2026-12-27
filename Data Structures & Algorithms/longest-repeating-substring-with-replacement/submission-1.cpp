class Solution {
public:
    int characterReplacement(string s, int k) {
        int ans=0;
        for(char c= 'A' ; c<='Z';c++){
            int i =0;
            int cnt=0;
            for(int j=0;j<s.size();j++){
                if(s[j]!=c)cnt++;
                while(cnt>k){
                    if(s[i]!=c){
                        cnt--;
                    }
                    i++;
                }
                ans=max(ans,j-i+1);
            }
        }
        return ans;
    }
};
