/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    int ans=0;
    TreeNode* farthest(TreeNode *node){
        unordered_map<TreeNode *, int> dist,visited;
        queue<TreeNode *> q;
        q.push(node);
        dist[node]=0;
        while(!q.empty()){
            TreeNode* t = q.front();
            visited[t]=1;
            q.pop();
            if(t->left && !visited[t->left] ){
                dist[t->left]=dist[t]+1;
                q.push(t->left);
            }
            if(t->right && !visited[t->right] ){
                dist[t->right]=dist[t]+1;
                q.push(t->right);
            }
        }
        TreeNode *mx=node;
        int mxx=0;
        for(auto [a,b]:dist){
            if(b>mxx){
                mx=a;
                mxx=b;
            }
        }
        ans=mxx;
        return mx;
    }
    int maxDepth(TreeNode* root) {
        if(root==nullptr)return 0;
        farthest(root);
        return ans+1;
    }
};
