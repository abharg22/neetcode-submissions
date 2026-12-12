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

    string data = "";
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string out;
        buildString(root, out);
        return out;
        
        
    }
    void buildString(TreeNode* root, string& out){
        if(root == nullptr){
            out += "N,";
            return;
        }
        out += to_string(root->val) + ",";
        buildString(root->left, out);
        buildString(root->right, out);
    }
    vector<string> tokens;
    int counter = 0;
    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if (data.empty()){
            return nullptr;
        }
        stringstream ss(data);
        string tok;
        while(getline(ss,tok, ',')) tokens.push_back(tok);
        counter =0;
        return helper();
        
    }
    TreeNode* helper(){
        if(tokens[counter] == "N"){
            counter++;
            return nullptr;
        }
        TreeNode* root = new TreeNode(stoi(tokens[counter]));
        counter++;
        root->left = helper();
        root->right = helper();
        return root;
    }
};
