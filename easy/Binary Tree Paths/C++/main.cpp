// Problem: Binary Tree Paths
// Link to the problem: https://leetcode.com/problems/binary-tree-paths/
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
    void build(TreeNode *root, string s, vector<string> &ans)
    {
        if (root == nullptr)
        {
            return;
        }
        s += to_string(root->val);
        if (root->left == nullptr && root->right == nullptr)
        {
            ans.push_back(s);
        }
        else
        {
            s += "->";
            build(root->left, s, ans);
            build(root->right, s, ans);
        }
    }
    vector<string> binaryTreePaths(TreeNode *root)
    {
        vector<string> ans;
        build(root, "", ans);
        return ans;
    }
};