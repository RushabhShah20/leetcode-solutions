// Problem: Toggle Light Bulbs
// Link to the problem: https://leetcode.com/problems/toggle-light-bulbs/
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int *toggleLightBulbs(int *bulbs, int bulbsSize, int *returnSize)
{
    const int n = bulbsSize;
    bool a[101] = {false};
    for (int i = 0; i < n; i++)
    {
        a[bulbs[i]] = !a[bulbs[i]];
    }
    int *ans = malloc(n * sizeof(int));
    *returnSize = 0;
    for (int i = 1; i <= 100; i++)
    {
        if (a[i])
        {
            ans[*returnSize] = i;
            (*returnSize)++;
        }
    }
    return ans;
}