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
    void solve(TreeNode* root,TreeNode*p,vector<TreeNode*>& x){
        x.push_back(root);
        if(root->val<p->val){
            root=root->right;
        }
        else if(root->val>p->val){
            root=root->left;
        }
        else{
            return ;
        }
        solve(root,p,x);
    }
    
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> x,y;
        solve(root,p,x);
        solve(root,q,y);
        int sz=min(x.size(),y.size());
        for(int i=sz-1;i>=0;i--){
            if(x[i]->val==y[i]->val){
                return x[i];
            }
        }
        return nullptr;
    }
};
