// Problem: Minimum Operations to Make Array Palindromic
// Link to the problem: https://leetcode.com/problems/minimum-operations-to-make-array-palindromic/
class Solution
{
public:
    unordered_map<int, int> m;
    int find(const int x)
    {
        if (m.find(x) == m.end())
        {
            return m[x] = x;
        }
        if (m[x] != x)
        {
            m[x] = find(m[x]);
        }
        return m[x];
    }
    int minOperations(vector<int> &nums)
    {
        m.clear();
        const int n = nums.size();
        int ans = 0;
        for (int i = 0; i < (n >> 1); i++)
        {
            const int j = n - 1 - i, x = find(nums[i]), y = find(nums[j]);
            if (x != y)
            {
                ans++;
                m[x] = y;
            }
        }
        return ans;
    }
};