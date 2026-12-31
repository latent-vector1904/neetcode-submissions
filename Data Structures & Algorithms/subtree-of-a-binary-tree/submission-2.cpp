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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if( !root){
            if( !subRoot) return true;
            return false;
        }
        if(!subRoot) return false;
        if(root->val == subRoot->val){
            bool t1 = (isSubtree(root->left,subRoot->left)&&isSubtree(root->right,subRoot->right));
            if(t1) return t1;
            return (isSubtree(root->left,subRoot)||isSubtree(root->right,subRoot));
        }
        else{
            return isSubtree(root->left,subRoot)||isSubtree(root->right,subRoot);
        }

        
    }
};
