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
void helper(TreeNode* node){
    if( node == nullptr ) return ;
    TreeNode* left = node->left;
    TreeNode* right = node->right;
    node->left = right ;
    node->right = left;
    helper(left);
    helper(right);
    return;
}
    TreeNode* invertTree(TreeNode* root) {
        if(root == nullptr) return root;
        helper(root);
        return root;
        
    }
};
