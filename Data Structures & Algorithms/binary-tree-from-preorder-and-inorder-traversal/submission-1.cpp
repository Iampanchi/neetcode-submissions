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
    unordered_map<int,int> ind;
    TreeNode* dfs(vector<int>& preorder, vector<int>& inorder , int stp,int ndp,int sti,int ndi){   if(stp>ndp || sti>ndi){
        return nullptr;
    }
        TreeNode* root=new TreeNode(preorder[stp]);
        int x=ind[preorder[stp]];
        root->left= dfs(preorder,inorder,stp+1,stp+(x-sti),sti,x-1);
        root->right= dfs(preorder,inorder,stp+x+1-sti,ndp,x+1,ndi);
        return root;
        
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        
        for(int i = 0;i<preorder.size();i++){
            ind[inorder[i]]=i;
        }
        return dfs(preorder,inorder,0,preorder.size()-1,0,preorder.size()-1);

    }
};
