// Problem: Count Pairs With Equal Digit Sum and Index Gap
// Link to the problem: https://leetcode.com/problems/count-pairs-with-equal-digit-sum-and-index-gap/
class Solution
{
public:
    long long countPairs(vector<int> &nums, int d)
    {
        const int n = nums.size();
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            int x = nums[i], y = 0;
            while (x > 0)
            {
                y += x % 10;
                x /= 10;
            }
            a[i] = y;
        }
        unordered_map<int, int> m;
        long long ans = 0;
        for (int i = d; i < n; i++)
        {
            m[a[i - d]]++;
            ans += m[a[i]];
        }
        return ans;
    }
};