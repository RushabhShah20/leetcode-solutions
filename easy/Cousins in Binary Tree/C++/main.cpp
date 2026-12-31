// Problem: Cousins in Binary Tree
// Link to the problem: https://leetcode.com/problems/cousins-in-binary-tree/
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
    int z = -1;
    bool ans = false;
    bool dfs(TreeNode *root, int a, int x, int y)
    {
        if (root == nullptr)
        {
            return false;
        }
        if (z != -1 && a > z)
        {
            return false;
        }
        if (root->val == x || root->val == y)
        {
            if (z == -1)
            {
                z = a;
            }
            return a == z;
        }
        const bool l = dfs(root->left, a + 1, x, y), r = dfs(root->right, a + 1, x, y);
        if (l && r && z != a + 1)
        {
            ans = true;
        }
        return l || r;
    }
    bool isCousins(TreeNode *root, int x, int y)
    {
        dfs(root, 0, x, y);
        return ans;
    }
};