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
    int maxDepth(TreeNode* root) {
        if( !root) return 0;
        stack<pair<TreeNode*,int>> stk;
        int ans = 0 ;
        stk.push({root,1});

        while(!stk.empty()){
            auto [node,h] = stk.top();
            stk.pop();
            ans = max(ans,h);
            if(node->left) { stk.push({node->left,h+1});

            }
             if(node->right) { stk.push({node->right,h+1});

            }
        }

        return ans;


        
    }
};
