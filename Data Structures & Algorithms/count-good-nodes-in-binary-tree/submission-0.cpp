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
    void solve(TreeNode* root, int curH, int& count){
        if(!root) return;

        if(curH<=root->val){
            count++;
            curH=root->val;
        }

        solve(root->left, curH, count);
        solve(root->right, curH, count);
    }

    int goodNodes(TreeNode* root) {
        int count=0;
        solve(root, INT_MIN, count);
        return count;
    }
};
