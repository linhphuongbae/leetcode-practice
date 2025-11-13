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
    int height(TreeNode* root){
        if(root == NULL) return -1;
        int a = height(root->left);
        int b = height(root->right);
        return (a > b ? a : b) + 1;
    }
    bool isBalanced(TreeNode* root) {
        if(root == NULL) return true;
        int a = height(root->left);
        int b = height(root->right);
        return abs(a - b) <= 1 && isBalanced(root->left) && isBalanced(root->right);           
    }
};