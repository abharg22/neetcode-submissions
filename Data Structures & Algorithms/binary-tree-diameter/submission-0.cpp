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
    int diameter = 0;
    int diameterOfBinaryTree(TreeNode* root) {
        if (root == nullptr){
            return 0;
        }
        int left = treeDepth(root->left);
        int right = treeDepth(root->right);
        diameter = max(diameter, left + right);
        diameterOfBinaryTree(root->left);
        diameterOfBinaryTree(root->right);
        return diameter;
   
    }
    int treeDepth(TreeNode* root){
        if(root == nullptr){
            return 0;
        }
        return 1+ max(treeDepth(root->right), treeDepth(root->left));
    }
};
