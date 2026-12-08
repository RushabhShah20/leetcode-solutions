// Problem: Minimum Average Difference
// Link to the problem: https://leetcode.com/problems/minimum-average-difference/
int minimumAverageDifference(int *nums, int numsSize)
{
    const int n = numsSize;
    int ans = -1;
    long long a = 0, b = 0, d = 100001;
    for (int i = 0; i < n; ++i)
    {
        b += nums[i];
    }
    for (int i = 0; i < n; ++i)
    {
        a += nums[i];
        const long long l = a / (i + 1), r = (i != n - 1 ? (b - a) / (n - i - 1) : 0), c = abs(l - r);
        if (c < d)
        {
            d = c;
            ans = i;
        }
    }
    return ans;
}