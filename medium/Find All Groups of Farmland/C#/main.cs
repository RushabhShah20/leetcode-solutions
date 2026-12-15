// Problem: Find All Groups of Farmland
// Link to the problem: https://leetcode.com/problems/find-all-groups-of-farmland/
public class Solution
{
    public int[][] FindFarmland(int[][] land)
    {
        int n = land.Length, m = land[0].Length;
        List<int[]> a = new List<int[]>();
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (land[i][j] > 0)
                {
                    int x = i, y = j;
                    for (x = i; x < n && land[x][j] > 0; x++)
                    {
                        for (y = j; y < m && land[x][y] > 0; y++)
                        {
                            land[x][y] = 0;
                        }
                    }
                    a.Add(new int[] { i, j, x - 1, y - 1 });
                }
            }
        }
        int[][] ans = a.ToArray();
        return ans;
    }
}