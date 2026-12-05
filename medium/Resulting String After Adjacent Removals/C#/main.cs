// Problem: Resulting String After Adjacent Removals
// Link to the problem: https://leetcode.com/problems/resulting-string-after-adjacent-removals/
public class Solution
{
    public string ResultingString(string s)
    {
        int n = s.Length;
        StringBuilder ans = new StringBuilder();
        for (int i = 0; i < n; i++)
        {
            if (ans.Length > 0)
            {
                char c = ans[ans.Length - 1];
                int x = Math.Abs(c - s[i]);
                if (x == 1 || x == 25)
                {
                    ans.Length--;
                    continue;
                }
            }
            ans.Append(s[i]);
        }
        return ans.ToString();
    }
}