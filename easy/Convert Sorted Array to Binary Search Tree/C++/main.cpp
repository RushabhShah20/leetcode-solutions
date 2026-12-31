// Problem: Convert Sorted Array to Binary Search Tree
// Link to the problem: https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree/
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
    TreeNode *build(vector<int> &nums, const int l, const int r)
    {
        if (l > r)
        {
            return nullptr;
        }
        const int m = (l + r) >> 1;
        TreeNode *ans = new TreeNode(nums[m]);
        ans->left = build(nums, l, m - 1);
        ans->right = build(nums, m + 1, r);
        return ans;
    }
    TreeNode *sortedArrayToBST(vector<int> &nums)
    {
        const int n = nums.size();
        TreeNode *ans = build(nums, 0, n - 1);
        return ans;
    }
};