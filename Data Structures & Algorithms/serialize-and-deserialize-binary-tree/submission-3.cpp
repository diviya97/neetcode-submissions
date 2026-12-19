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

class Codec {
public:

    int convertToNum(string data){
        int ans=0;
        int i=0;
        int sign=1;

        if(data[i]=='-'){
            sign=-1;
            i++;
        }
        ans = stoi(data.substr(i));
        return sign*ans;
    }
    // Encodes a tree to a single string.
    void serializeH(TreeNode* root, string& ans) {
        if(!root) {
            ans+="#,";
            return;
        }
        
        ans+=to_string(root->val)+",";
        serializeH(root->left, ans);
        serializeH(root->right, ans);
        return;        
    }

    string serialize(TreeNode* root){
        string ans="";
        serializeH(root, ans);
        return ans;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserializeH(const string& data, int& i) {
        if(data.size()==1 && data=="#") return nullptr;
        if(i>=data.size()) return nullptr;
        string cur = "";
        while(i<data.size() && data[i]!=','){
            cur+=data[i++];
        }
        i++;
        if(cur=="#") return nullptr;
        TreeNode* root= new TreeNode(convertToNum(cur));
        root->left= deserializeH(data, i);
        root->right= deserializeH(data, i);
        return root;
    }


    TreeNode* deserialize(string data){
        int i=0;
        return deserializeH(data, i);
    }
};
