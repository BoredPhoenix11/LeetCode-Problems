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
    int func(TreeNode* root, int &diameter) {
        if (root == nullptr) {
            return 0;
        }
        int lt = func(root->left, diameter);
        int rt = func(root->right,diameter);
        diameter = max(diameter, lt + rt);
        return max(lt, rt) + 1;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int diameter = 0;
        func(root, diameter);
        return diameter;
    }
};