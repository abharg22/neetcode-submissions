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
    int count =0;
    int goodNodes(TreeNode* root) {
        if(root == nullptr){
            return 0;
        }

        goodCount(root, root->val);
        return count;

        
    }
    void goodCount(TreeNode* root, int maxSoFar){
        if(root == nullptr){
            return;
        }
        if(root->val>=maxSoFar){
            count++;
        }
        maxSoFar = max(root->val, maxSoFar);
        goodCount(root->left,maxSoFar);
        goodCount(root->right,maxSoFar);
        
    }
};
