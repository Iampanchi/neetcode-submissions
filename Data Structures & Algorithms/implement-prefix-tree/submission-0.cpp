class PrefixTree {
public:
    struct Node{
        Node* next[26];
        bool isEnd=false;
        Node(){
            for(int i = 0;i<26;i++)next[i]=nullptr;
        }
    };
    Node* root;
    PrefixTree() {
        root=new Node();
    }
    
    void insert(string word) {
        Node* cur=root;
        for(char &c :word){
            if(cur->next[c-'a']==nullptr){
                cur->next[c-'a']=new Node();
            }
            cur=cur->next[c-'a'];
        }
        cur->isEnd=true;
    }
    
    bool search(string word) {
        Node* cur=root;
        for(int i =0;i<word.size();i++){
            if(cur->next[word[i]-'a']==nullptr){
                return false;
            }
            else{
                cur=cur->next[word[i]-'a'];
            }
        }
        if(cur->isEnd)
        {return true;}
        return false;
    }
    
    bool startsWith(string prefix) {
        Node* cur=root;
        for(int i =0;i<prefix.size();i++){
            if(cur->next[prefix[i]-'a']==nullptr){
                return false;
            }
            else{
                cur=cur->next[prefix[i]-'a'];
            }
        }
        return true;
    }
};
