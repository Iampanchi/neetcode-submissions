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
    int dep=0;
    void dfs(TreeNode* node,int depth){
        if(!node)return;
        dep=max(dep,depth);
        dfs(node->left,depth+1);
        dfs(node->right,depth+1);
    }
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(root==nullptr){
            return {};
        }
        dfs(root,0);
        vector<vector<int>> ans(dep+1);
        queue<pair<TreeNode*,int>> q;
        q.push({root,0});
        while(!q.empty()){
            auto [a,b]=q.front();
            q.pop();
            ans[b].push_back(a->val);
            if(a->left){
                q.push({a->left,b+1});
            }
            if(a->right){
                q.push({a->right,b+1});
            }

        }
        return ans;
    }
};
