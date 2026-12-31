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
        queue<TreeNode*> q;
        q.push(root);
        while( !q.empty()){
            TreeNode* t = q.front();
            q.pop();
            if( !t){
                continue;
            }
            if( t-> val == subRoot->val){
                if( sameTree(t,subRoot)){
                    return true;
                }
            }
            else{
                q.push(t->left);
                q.push(t->right);
            }

        }
        return false;
        
    }
    bool sameTree(TreeNode* p , TreeNode* q){
        if ( !p && !q){
            return true;
        }
        if ( !p && q){
            return false;
        }
         if ( p && !q){
            return false;
        }
        if( p->val != q->val){
            return false;
        }
        return (sameTree(p->left,q->left)&&sameTree(p->right,q->right));
    }
};
