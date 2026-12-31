// Problem: Second Minimum Node In a Binary Tree
// Link to the problem: https://leetcode.com/problems/second-minimum-node-in-a-binary-tree/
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
    int mn;
    long long ans = LLONG_MAX;
    void dfs(TreeNode *root)
    {
        if (root == nullptr)
        {
            return;
        }
        if (mn < root->val && root->val < ans)
        {
            ans = root->val;
        }
        else if (mn == root->val)
        {
            dfs(root->left);
            dfs(root->right);
        }
    }
    int findSecondMinimumValue(TreeNode *root)
    {
        mn = root->val;
        dfs(root);
        if (ans < LLONG_MAX)
        {
            return ans;
        }
        else
        {
            return -1;
        }
    }
};