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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(p->val>q->val) swap(p,q);
        if( !p && !q){
            //return the deepest leaf
        }
        if(!p&&q) return q;
        if( p &&!q) return p;

        if( root->val <p->val) {
            return lowestCommonAncestor(root->right,p,q);
        }
        else if (root->val>q->val) {
            return lowestCommonAncestor(root->left,p,q);
        }
        else{
            return root;
        }
    }
};
