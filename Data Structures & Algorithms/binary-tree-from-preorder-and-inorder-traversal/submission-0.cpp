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
    TreeNode* build(vector<int>& preorder, int poL, int poR, vector<int>& inorder, int ioL, int ioR){

        if(poL>poR || ioL>ioR) return nullptr;

        int rootVal = preorder[poL];
        TreeNode* root = new TreeNode(rootVal);
        int m;

        for(int i=ioL; i<=ioR; i++){
            if(inorder[i]==rootVal){
                m=i;
                break;
            }
        }

        int numLeft = m-ioL;
        root->left = build(preorder, poL+1, poL+numLeft, inorder, ioL, m-1);
        root->right = build(preorder, poL+numLeft+1, poR, inorder, m+1, ioR);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n=preorder.size();
        return build(preorder, 0, n-1, inorder,0,n-1);
    }
};
