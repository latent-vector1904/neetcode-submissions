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
    int diameterOfBinaryTree(TreeNode* root) {
        int ans = 0 ;
        if( ! root){
            return ans;
        }
vector<int> a;
stack<TreeNode*> stk;
stack.push(root);
int d = 0;
while( !stk.empty()){
    TreeNode * node = stk.top();
    stk.pop();
    if( !node){
        d--;
        a.push_back(d);
        d++;
       
        stk.pop();
    
      
        }
        else{
            d++;
            stk.push(node->left);
            stk.push(node->right);
        }

}
sort(a.begin(),a.end());
int l = a.size();
return        a[l-1]+a[l-2]; 
    }
};
