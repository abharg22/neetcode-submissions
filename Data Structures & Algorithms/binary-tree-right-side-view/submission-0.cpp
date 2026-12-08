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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> result;
        queue<TreeNode*> q;
        TreeNode* current;
        int levelSize;
        if(root == nullptr){
            return result; 
        }
        q.push(root);
        while(!q.empty()){
            levelSize = q.size();
            for(int i=0; i<levelSize;i++){
                current = q.front();
                q.pop();
                if(i == levelSize-1){
                    result.push_back(current->val);
                }
                if(current->left != nullptr){
                    q.push(current->left);

                }
                if(current->right != nullptr){
                    q.push(current->right);

                }
            }

        }
        return result;

        
    }
};
