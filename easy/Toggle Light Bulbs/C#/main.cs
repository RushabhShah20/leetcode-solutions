// Problem: Toggle Light Bulbs
// Link to the problem: https://leetcode.com/problems/toggle-light-bulbs/
public class Solution
{
    public IList<int> ToggleLightBulbs(IList<int> bulbs)
    {
        int n = bulbs.Count;
        bool[] a = new bool[101];
        for (int i = 0; i < n; i++)
        {
            a[bulbs[i]] = !a[bulbs[i]];
        }
        List<int> ans = new List<int>();
        for (int i = 1; i <= 100; i++)
        {
            if (a[i])
            {
                ans.Add(i);
            }
        }
        return ans;
    }
}