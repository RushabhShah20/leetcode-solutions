// Problem: Longest Subsequence With Prime Differences II
// Link to the problem: https://leetcode.com/problems/longest-subsequence-with-prime-differences-ii/
class Solution
{
public:
    vector<bool> sieve(const int n)
    {
        vector<bool> ans(n, true);
        ans[0] = false;
        ans[1] = false;
        for (int i = 2; i < n; i++)
        {
            if (ans[i])
            {
                for (int j = i << 1; j < n; j += i)
                {
                    ans[j] = false;
                }
            }
        }
        return ans;
    }
    int longestGoodSubsequence(vector<int> &nums)
    {
        const int n = nums.size();
        int mx = 0;
        for (int i = 0; i < n; i++)
        {
            mx = max(mx, nums[i]);
        }
        const vector<bool> a = sieve(mx);
        vector<int> b(n, 1);
        int ans = 1;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < i; j++)
            {
                const int x = abs(nums[i] - nums[j]);
                if (a[x])
                {
                    b[i] = max(b[i], b[j] + 1);
                }
            }
            ans = max(ans, b[i]);
        }
        return ans;
    }
};