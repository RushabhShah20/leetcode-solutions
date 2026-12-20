// Problem: Sum of Subarray Ranges
// Link to the problem: https://leetcode.com/problems/sum-of-subarray-ranges/
long long subArrayRanges(int *nums, int numsSize)
{
    const int n = numsSize;
    long long ans = 0;
    int *st = (int *)malloc((n + 1) * sizeof(int));
    int m = 0;
    for (int j = 0; j <= n; j++)
    {
        while (m > 0 && (j == n || nums[st[m - 1]] >= nums[j]))
        {
            m--;
            const int k = st[m];
            const int i = m == 0 ? -1 : st[m - 1];
            ans -= (long long)nums[k] * (j - k) * (k - i);
        }
        st[m] = j;
        m++;
    }
    m--;
    for (int j = 0; j <= n; j++)
    {
        while (m > 0 && (j == n || nums[st[m - 1]] <= nums[j]))
        {
            m--;
            const int k = st[m];
            const int i = m == 0 ? -1 : st[m - 1];
            ans += (long long)nums[k] * (j - k) * (k - i);
        }
        st[m] = j;
        m++;
    }
    free(st);
    return ans;
}