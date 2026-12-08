// Problem: Minimum Average Difference
// Link to the problem: https://leetcode.com/problems/minimum-average-difference/
public class Solution
{
    public int MinimumAverageDifference(int[] nums)
    {
        int n = nums.Length, ans = -1;
        long a = 0L, b = 0L, d = 100001L;
        for (int i = 0; i < n; ++i)
        {
            b += nums[i];
        }
        for (int i = 0; i < n; ++i)
        {
            a += nums[i];
            long l = a / (i + 1), r = (i != n - 1) ? (b - a) / (n - i - 1) : 0, c = Math.Abs(l - r);
            if (c < d)
            {
                d = c;
                ans = i;
            }
        }
        return ans;
    }
}