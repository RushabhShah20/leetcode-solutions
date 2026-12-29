// Problem: Maximum Profit from Valid Topological Order in DAG
// Link to the problem: https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/
class Solution
{
public:
    int maxProfit(int n, vector<vector<int>> &edges, vector<int> &score)
    {
        const int m = edges.size();
        vector<int> a(n);
        for (int i = 0; i < m; i++)
        {
            a[edges[i][1]] |= 1 << edges[i][0];
        }
        vector<int> b(1 << n, -1);
        b[0] = 0;
        for (int i = 0; i < 1 << n; i++)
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
                if ((i >> j) & 1 || (i & a[j]) != a[j])
                {
                    continue;
                }
                const int k = i | (1 << j);
                b[k] = max(b[k], b[i] + y * score[j]);
            }
        }
        const int ans = b[(1 << n) - 1];
        return ans;
    }
};