// Problem: Minimum Lights to Illuminate a Road
// Link to the problem: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/
public class Solution
{
    public int MinLights(int[] lights)
    {
        int n = lights.Length;
        int[] a = new int[n + 1];
        for (int i = 0; i < n; i++)
        {
            if (lights[i] > 0)
            {
                int l = Math.Max(0, i - lights[i]), r = Math.Min(n, i + 1 + lights[i]);
                a[l]++;
                a[r]--;
            }
        }
        a[n]++;
        int ans = 0, x = 0, y = 0;
        for (int i = 0; i <= n; i++)
        {
            x += a[i];
            if (x > 0)
            {
                if (y > 0)
                {
                    ans += (y + 2) / 3;
                    y = 0;
                }
            }
            else
            {
                y++;
            }
        }
        return ans;
    }
}