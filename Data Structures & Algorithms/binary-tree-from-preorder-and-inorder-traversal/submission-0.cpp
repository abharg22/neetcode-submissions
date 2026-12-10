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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if(inorder.empty()){
            return nullptr;
        }
        int mid;
        for(int i =0; i < inorder.size();i++){
            if(inorder[i] == preorder[0]){
                mid = i;
            }
        }
        TreeNode* root = new TreeNode(preorder[0]);
        vector<int> preLeft( preorder.begin()+1, preorder.begin()+1+mid);
        vector<int> inLeft(inorder.begin(), inorder.begin()+mid);
        vector<int> preRight(preorder.begin()+mid+1, preorder.end());
        vector<int> inRight(inorder.begin()+mid+1, inorder.end());
        root->left = buildTree(preLeft,inLeft);
        root->right = buildTree(preRight, inRight);
        return root;

        
    }
};
