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
    bool sametree(TreeNode* root, TreeNode* subRoot){
        if(!root!=!subRoot){
            return false;
        }
        else if(root==nullptr && root==subRoot){return true;}
        else if(root->val==subRoot->val &&
        sametree(root->left,subRoot->left) && sametree(root->right,subRoot->right)
        ){
            return true;
        }
        else{
            return false;
        }
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!subRoot)return true;
        if(!root && subRoot) return false;
        if(sametree(root,subRoot)){
            return true;
        }
        if(isSubtree(root->left,subRoot) || isSubtree(root->right,subRoot)){
        return true;
        }
        return false;
        
    }
};
