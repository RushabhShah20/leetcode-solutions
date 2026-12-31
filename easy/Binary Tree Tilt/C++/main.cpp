// Problem: Binary Tree Tilt
// Link to the problem: https://leetcode.com/problems/binary-tree-tilt/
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
    int ans;
    int sum(TreeNode *root)
    {
        if (root == nullptr)
        {
            return 0;
        }
        const int x = sum(root->left), y = sum(root->right), z = abs(x - y);
        ans += z;
        return root->val + x + y;
    }
    int findTilt(TreeNode *root)
    {
        ans = 0;
        sum(root);
        return ans;
    }
};