// Problem: Replace Elements in an Array
// Link to the problem: https://leetcode.com/problems/replace-elements-in-an-array/
class Solution
{
public:
    vector<int> arrayChange(vector<int> &nums, vector<vector<int>> &operations)
    {
        const int n = nums.size(), k = operations.size(), mx = 1000000;
        vector<int> m(mx + 1);
        for (int i = 0; i < n; i++)
        {
            m[nums[i]] = i;
        }
        for (int i = 0; i < k; i++)
        {
            const int x = m[operations[i][0]], y = operations[i][1];
            nums[x] = y;
            m[y] = x;
        }
        return nums;
    }
};