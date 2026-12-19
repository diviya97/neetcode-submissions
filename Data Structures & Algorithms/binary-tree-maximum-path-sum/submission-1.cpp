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
    int maxS;
public:
    int solve(TreeNode* root){
        if(!root) return 0;

        int lsum = max(0, solve(root->left));
        int rsum = max(0, solve(root->right));

        maxS = max(maxS, max(lsum, rsum)+root->val);
        maxS=max(maxS, lsum+rsum+root->val);

        return root->val + max(lsum, rsum);
    }

    int maxPathSum(TreeNode* root) {
        maxS=INT_MIN;
        solve(root);

        return maxS;
    }
};
