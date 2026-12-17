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
    // unordered_map<TreeNode*,int> height;
    int no=0;

    int dfs(TreeNode* node){
        if(!node || no)return 0;
        int l=dfs(node->left);
        int r=dfs(node->right);
        if(abs(l-r)>1){
            no=1;
            return -1;
        }
        // height[node]=max(l,r)+1;
        return max(l,r)+1;
    }
    // void check(TreeNode* node){
    //     if(!node || no)return;
    //     if(abs(height[node->right]-height[node->left])>1){
    //         no=1;
    //         return;
    //     }
    //     check(node->left);
    //     check(node->right);
    // }
    bool isBalanced(TreeNode* root) {
        dfs(root);
        // check(root);
        
        if(no)return false;
        return true;

    }
};
