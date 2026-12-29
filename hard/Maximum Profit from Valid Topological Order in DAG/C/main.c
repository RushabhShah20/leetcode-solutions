// Problem: Maximum Profit from Valid Topological Order in DAG
// Link to the problem: https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/
int maxProfit(int n, int **edges, int edgesSize, int *edgesColSize, int *score, int scoreSize)
{
    const int m = edgesSize;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        a[i] = 0;
    }
    for (int i = 0; i < m; i++)
    {
        a[edges[i][1]] |= 1 << edges[i][0];
    }
    int b[1 << n];
    for (int i = 0; i < (1 << n); i++)
    {
        b[i] = -1;
    }
    b[0] = 0;
    for (int i = 0; i < (1 << n); i++)
    {
        if (b[i] == -1)
        {
            continue;
        }
        int y = 1, x = i;
        while (x > 0)
        {
            y += x & 1;
            x >>= 1;
        }
        for (int j = 0; j < n; j++)
        {
            if (((i >> j) & 1) || (i & a[j]) != a[j])
            {
                continue;
            }
            const int k = i | (1 << j);
            b[k] = fmax(b[k], b[i] + y * score[j]);
        }
    }
    const int ans = b[(1 << n) - 1];
    return ans;
}