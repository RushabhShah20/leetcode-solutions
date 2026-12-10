// Problem: Replace Elements in an Array
// Link to the problem: https://leetcode.com/problems/replace-elements-in-an-array/
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int *arrayChange(int *nums, int numsSize, int **operations, int operationsSize, int *operationsColSize, int *returnSize)
{
    const int n = numsSize, k = operationsSize, mx = 1000000;
    int *m = (int *)calloc(mx + 1, sizeof(int)), *ans = (int *)malloc(n * sizeof(int));
    memcpy(ans, nums, n * sizeof(int));
    for (int i = 0; i < n; i++)
    {
        m[ans[i]] = i;
    }
    for (int i = 0; i < k; i++)
    {
        const int x = m[operations[i][0]], y = operations[i][1];
        ans[x] = y;
        m[y] = x;
    }
    free(m);
    *returnSize = n;
    return ans;
}