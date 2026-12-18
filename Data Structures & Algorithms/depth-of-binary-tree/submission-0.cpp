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
    int maxD;
public:
 int solve(TreeNode* root){
    if(!root) return 0;
    int l = solve(root->left);
    int r = solve(root->right);
    int cur=1+max(l,r);
    maxD = max(maxD, cur);
    return cur;
 }
    int maxDepth(TreeNode* root) {
        maxD=0;
        solve(root);
        return maxD;
    }
};
