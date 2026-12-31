// Problem: Find Mode in Binary Search Tree
// Link to the problem: https://leetcode.com/problems/find-mode-in-binary-search-tree/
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
    void dfs(TreeNode *root, unordered_map<int, int> &m)
    {
        if (root == nullptr)
        {
            return;
        }
        m[root->val]++;
        dfs(root->left, m);
        dfs(root->right, m);
    }
    vector<int> findMode(TreeNode *root)
    {
        unordered_map<int, int> m;
        dfs(root, m);
        int mx = 0;
        for (const pair<int, int> i : m)
        {
            mx = max(mx, i.second);
        }
        vector<int> ans;
        for (const pair<int, int> i : m)
        {
            if (i.second == mx)
            {
                ans.push_back(i.first);
            }
        }
        return ans;
    }
};