// Problem: Minimum Steps to Target Cell
// Link to the problem: https://leetcode.com/problems/minimum-steps-to-target-cell/
class Solution
{
public:
    int minStepsToTarget(vector<vector<int>> &grid, vector<int> &target)
    {
        const int n = grid.size(), m = grid[0].size();
        vector<vector<bool>> visited(n, vector<bool>(m, false));
        queue<pair<int, int>> q;
        for (int i = 0; i < n; i++)
        {
            if (grid[i][0] & (1 << 3))
            {
                visited[i][0] = true;
                q.push({i, 0});
            }
            if (grid[i][m - 1] & (1 << 1))
            {
                visited[i][m - 1] = true;
                q.push({i, m - 1});
            }
        }
        for (int j = 0; j < m; j++)
        {
            if ((grid[0][j] & 1) && !visited[0][j])
            {
                visited[0][j] = true;
                q.push({0, j});
            }
            if ((grid[n - 1][j] & 1 << 2) && !visited[n - 1][j])
            {
                visited[n - 1][j] = true;
                q.push({n - 1, j});
            }
        }
        int ans = 1;
        while (!q.empty())
        {
            int k = q.size();
            while (k > 0)
            {
                const int x = q.front().first, y = q.front().second;
                q.pop();
                if (x == target[0] && y == target[1])
                {
                    return ans;
                }
                if (x - 1 >= 0 && (grid[x][y] & 1) && !visited[x - 1][y])
                {
                    q.push({x - 1, y});
                    visited[x - 1][y] = true;
                }
                if (x + 1 < n && (grid[x][y] & 1 << 2) && !visited[x + 1][y])
                {
                    q.push({x + 1, y});
                    visited[x + 1][y] = true;
                }
                if (y - 1 >= 0 && (grid[x][y] & 1 << 3) && !visited[x][y - 1])
                {
                    q.push({x, y - 1});
                    visited[x][y - 1] = true;
                }
                if (y + 1 < m && (grid[x][y] & 1 << 1) && !visited[x][y + 1])
                {
                    q.push({x, y + 1});
                    visited[x][y + 1] = true;
                }
                k--;
            }
            ans++;
        }
        return -1;
    }
};