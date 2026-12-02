class Solution {
public:

    string encode(vector<string>& strs) {
        string ans= "";
        for(string &s : strs){
            ans+= to_string(s.size()) + "#" +s;
        }
        return ans;

    }

    vector<string> decode(string s) {
        int i = 0;
        vector<string> strs;
        while(i<s.size()){
            int j = i;
            while(s[j]!='#'){
                j++;
            }
            int len = stoi(s.substr(i,j-i));
            strs.push_back(s.substr(j+1,len));
            i=j+len+1;
        }
        
        return strs;
    }
};
