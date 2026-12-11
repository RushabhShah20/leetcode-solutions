// Problem: Subsequence After One Replacement
// Link to the problem: https://leetcode.com/problems/subsequence-after-one-replacement/
public class Solution
{
    public bool CanMakeSubsequence(string s, string t)
    {
        int n = s.Length, m = t.Length;
        if (n > m)
        {
            return false;
        }
        int j = 0, k = 0;
        for (int i = 0; i < m; i++)
        {
            if (s[j] == t[i])
            {
                j++;
            }
            j = Math.Max(j, k + 1);
            if (s[k] == t[i])
            {
                k++;
            }
            if (j == n || k == n)
            {
                return true;
            }
        }
        return false;
    }
}