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

/* logic same as recursive dfs but mine doesnt uses vectors
Time: O(k) (we stop as soon as the kth node is visited)

Space: O(h) for recursion stack (where h = height of tree) */
class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        int count = 0;
        int ans = -1;
        dfs(root, count, k, ans);
        return ans;
    }

    void dfs(TreeNode* root, int& count, int k, int& ans) {
        if (!root) return;

        dfs(root->left, count, k, ans);

        count++;
        if (count == k) {
            ans = root->val;
            return;
        }

        dfs(root->right, count, k, ans);
    }
};
