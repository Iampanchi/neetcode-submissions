class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList){      
        unordered_set<string> thor;
        unordered_map<string,int> dist;
        dist[beginWord]=1;
        for(string &i:wordList) thor.insert(i);
        if(thor.find(endWord)==thor.end())return 0;
        queue<string> q;
        q.push(beginWord);
        while(!q.empty()){
            string s=q.front(),p;
            q.pop();
            p=s;
            for(int i =0;i<s.size();i++){
                char orig=s[i];
                for(char c='a';c<='z';c++){
                    p[i]=c;
                    
                    if(thor.find(p)!=thor.end() && dist.find(p)==dist.end()){
                        dist[p]=dist[s]+1;
                        q.push(p);
                    }
                    if(p==endWord)return dist[endWord];
                    
                }
                p[i]=orig;
            }
        }
        return dist[endWord];
    
    
         
    }
};
