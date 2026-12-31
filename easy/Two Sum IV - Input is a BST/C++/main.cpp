// Problem: Two Sum IV - Input is a BST
// Link to the problem: https://leetcode.com/problems/two-sum-iv-input-is-a-bst/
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
    bool find(TreeNode *root, const int k, set<int> &s)
    {
        if (root == nullptr)
        {
            return false;
        }
        if (s.count(k - root->val) > 0)
        {
            return true;
        }
        s.insert(root->val);
        return find(root->left, k, s) || find(root->right, k, s);
    }
    bool findTarget(TreeNode *root, int k)
    {
        set<int> s;
        return find(root, k, s);
    }
};