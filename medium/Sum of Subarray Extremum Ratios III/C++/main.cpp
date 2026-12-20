// Problem: Sum of Subarray Extremum Ratios III
// Link to the problem: https://leetcode.com/problems/sum-of-subarray-extremum-ratios-iii/
class Solution
{
public:
    long long extremumRatioSum(vector<int> &nums)
    {
        const int n = nums.size();
        long long ans = n, x = 1;
        for (int i = 1; i < n; i++)
        {
            if (nums[i] == nums[i - 1])
            {
                ans += x;
                x++;
            }
            else
            {
                x = 1;
            }
        }
        return ans;
    }
};