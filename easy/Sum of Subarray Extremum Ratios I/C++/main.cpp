// Problem: Sum of Subarray Extremum Ratios I
// Link to the problem: https://leetcode.com/problems/sum-of-subarray-extremum-ratios-i/
class Solution
{
public:
    double extremumRatioSum(vector<int> &nums)
    {
        const int n = nums.size();
        double ans = 0;
        for (int i = 0; i < n; i++)
        {
            int mn = 101, mx = 0;
            for (int j = i; j < n; j++)
            {
                mn = min(mn, nums[j]);
                mx = max(mx, nums[j]);
                ans += (double)mx / mn;
            }
        }
        return ans;
    }
};