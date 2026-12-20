class WordDictionary {
public:
    struct Node{
        Node* next[26];
        bool isEnd=false;
        Node(){
        for(int i =0;i<26;i++){next[i]=nullptr;}}
    };
    Node* root;
    WordDictionary() {
        root=new Node();
    }
    
    void addWord(string word) {
        int i ;
        Node* cur=root;
        for(i =0;i<word.size();i++){
            int c= word[i]-'a';
            if(cur->next[c]==nullptr){
                cur->next[c]=new Node();
            }
            cur=cur->next[c];
        }
        cur->isEnd=true;
    }
    bool dfs(Node* cur ,string &word,int i){
        if(i==word.size())return cur->isEnd;
        if(word[i]=='.'){
            for(int j =0;j<26;j++){
                if(cur->next[j] && dfs(cur->next[j],word,i+1)){
                    return true;
                }
            }
        }
        else{
            if(cur->next[word[i]-'a']!=nullptr){
                return dfs(cur->next[word[i]-'a'],word,i+1);
            }
    
        }
        return false;
    }
    bool search(string word) {
        Node* cur=root;
        return dfs(cur,word,0);
    }
};
