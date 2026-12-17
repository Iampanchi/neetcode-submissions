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
    unordered_map<TreeNode*,TreeNode*> par;
    unordered_map<TreeNode*,int> depth;
    void dfs(TreeNode* node){
        if(!node)return;
        if(node->left) {par[node->left]=node;
        depth[node->left]=depth[node]+1;
        }
        if(node->right){ par[node->right]=node;
        depth[node->right]=depth[node]+1;
        }
        dfs(node->left);
        dfs(node->right);
    }
    TreeNode* lca(TreeNode *p,TreeNode *q){
        // assuming depth[p]>depth[q];
        while(depth[p]!=depth[q]){
            p=par[p];
        }
        while(p!=q){
            p=par[p];
            q=par[q];
        }
        return p;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        depth[root]=0;
        dfs(root);
        if(depth[q]>depth[p]){
            return lca(q,p);
        }
        return lca(p,q);

    }
};
