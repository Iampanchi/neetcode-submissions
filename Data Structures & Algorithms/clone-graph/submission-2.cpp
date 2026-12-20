/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    unordered_map<Node*,Node*> mp;
    Node* copy(Node *node){
        Node* dup=new Node(node->val);
        mp[node]=dup;
        for(auto x : node->neighbors){
            if(mp.find(x)==mp.end()){
                dup->neighbors.push_back(copy(x));
            }
            else{
                dup->neighbors.push_back(mp[x]);
            }
            
        }
        return dup;
    }
    Node* cloneGraph(Node* node) {
        if(node==nullptr){
            return nullptr;
        }
        return copy(node);
    }
};
