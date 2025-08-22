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
    int sumOfLeftLeaves(TreeNode* root) {
        int res = 0;
        if(!root) return 0;
        if(root->left){
            if(root->left->left == nullptr && root->left->right == nullptr){
                res += root->left->val;
            }
            else res += sumOfLeftLeaves(root->left);
        }
        if(root->right) res += sumOfLeftLeaves(root->right);
        return res;
    }
};