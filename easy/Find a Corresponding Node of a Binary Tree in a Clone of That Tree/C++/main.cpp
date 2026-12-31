// Problem: Find a Corresponding Node of a Binary Tree in a Clone of That Tree
// Link to the problem: https://leetcode.com/problems/find-a-corresponding-node-of-a-binary-tree-in-a-clone-of-that-tree/
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution
{
public:
    TreeNode *ans, *z;
    void inorder(TreeNode *x, TreeNode *y)
    {
        if (x == nullptr)
        {
            return;
        }
        inorder(x->left, y->left);
        if (x == z)
        {
            ans = y;
        }
        inorder(x->right, y->right);
    }
    TreeNode *getTargetCopy(TreeNode *original, TreeNode *cloned, TreeNode *target)
    {
        z = target;
        inorder(original, cloned);
        return ans;
    }
};