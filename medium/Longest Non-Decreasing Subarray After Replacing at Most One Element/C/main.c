// Problem: Longest Non-Decreasing Subarray After Replacing at Most One Element
// Link to the problem: https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/
int longestSubarray(int *nums, int numsSize)
{
    const int n = numsSize;
    int ans = 1, x = 0, l = 0;
    while (l < n)
    {
        int r = l;
        while (r < n - 1 && nums[r] <= nums[r + 1])
        {
            r++;
        }
        const int y = r - l + 1;
        ans = fmax(ans, fmin(n, y + 1));
        if (l > 0 && (x == 1 || y == 1 || nums[l - 2] <= nums[l] || nums[l - 1] <= nums[l + 1]))
        {
            ans = fmax(ans, x + y);
        }
        x = y;
        l = r + 1;
    }
    return ans;
}