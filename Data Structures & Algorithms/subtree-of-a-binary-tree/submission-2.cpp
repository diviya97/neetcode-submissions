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
    bool isSame(TreeNode* r1, TreeNode* r2){
        if(!r1 && !r2) return true;
        if(!r1 || !r2) return false;

        return (r1->val==r2->val) && isSame(r1->left, r2->left) && isSame(r1->right, r2->right); 
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!root && !subRoot) return true;
        if(!root || !subRoot) return false;

        bool curNode = false;
        if(root->val==subRoot->val){
            curNode = isSame(root->left, subRoot->left) && isSame(root->right, subRoot->right);
        }
        
        return  curNode? true:(isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot));
    }
};
