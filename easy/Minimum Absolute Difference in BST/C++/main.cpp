// Problem: Minimum Absolute Difference in BST
// Link to the problem: https://leetcode.com/problems/minimum-absolute-difference-in-bst/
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
class Solution
{
public:
    int ans = INT_MAX;
    TreeNode *prev = nullptr;
    void inorder(TreeNode *node)
    {
        if (node == nullptr)
        {
            return;
        }
        inorder(node->left);
        if (prev != nullptr)
        {
            ans = min(ans, node->val - prev->val);
        }
        prev = node;
        inorder(node->right);
    }
    int getMinimumDifference(TreeNode *root)
    {
        inorder(root);
        return ans;
    }
};