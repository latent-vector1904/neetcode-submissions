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
        TreeNode* mover = root;
while(true&& mover != nullptr){
        if( mover->val <p->val) {
           mover = mover->right;
        }
        else if (mover->val>q->val) {
           mover = mover->left;
        }
        else{
            return mover;
        }}

        return root;
    }
};
