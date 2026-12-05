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
    bool flag = true;
    bool isBalanced(TreeNode* root) {
        if(root == nullptr){
            return true;
        }
        if(root->right == nullptr && root->left == nullptr){
            return true;
        }
        depthDiff(root);
        return flag;
        
    }
    int depthDiff(TreeNode* root){
        if(root == nullptr){
            return 0;
        }
        
        int left = depthDiff(root->left);
        int right = depthDiff(root->right);
        if(abs(left-right)>1){
            flag = false;
        }
        return 1 + max(left,right);
        
    }
};
