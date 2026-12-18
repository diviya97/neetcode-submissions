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
struct Info{
    int minVal;
    int maxVal;
    bool isBST;
};

Info isVBST(TreeNode* root){
    if(!root) return {INT_MAX, INT_MIN, true};

    Info l = isVBST(root->left);
    Info r = isVBST(root->right);

    if(l.isBST && r.isBST && (l.maxVal<root->val && root->val<r.minVal)){
        return {min((int)l.minVal, min((int)r.minVal, root->val)),
        max((int)l.maxVal, max((int)r.maxVal, root->val)), true};
    }

    return  {min((int)l.minVal, min((int)r.minVal, root->val)),
        max((int)l.maxVal, max((int)r.maxVal, root->val)), false};
}

    bool isValidBST(TreeNode* root) {
        Info r = isVBST(root);
        return r.isBST; 
    }
};
