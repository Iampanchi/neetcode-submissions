class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int m=strs.size();
        unordered_map<string,vector<string>> mp;
        vector<int> v(26,0);
        for(string &s:strs){
            string p="";
            vector<int> v(26);
            for(char &c:s){
                v[c-'a']++;
            }
            for(int i =0;i<26;i++){
                p+=('a'+i);
                p+= to_string(v[i]);
            }
            mp[p].push_back(s);
        }
        vector<vector<string>> ans;
        for(auto it:mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};
