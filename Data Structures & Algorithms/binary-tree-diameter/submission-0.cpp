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
    int maxL;
public:
    int diameterOfBinaryTreeH(TreeNode* root) {
        if(!root) return 0;


        int l=diameterOfBinaryTreeH(root->left);
        int r=diameterOfBinaryTreeH(root->right);
        
        maxL = max(maxL, l+r);
        return 1+max(l,r);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        maxL=INT_MIN;
        diameterOfBinaryTreeH(root);
        return maxL;
    }
};
