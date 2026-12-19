// Problem: Check If String Is a Prefix of Array
// Link to the problem: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
public class Solution
{
    public bool IsPrefixString(string s, string[] words)
    {
        int n = s.Length, m = words.Length, i = 0;
        for (int j = 0; j < m; j++)
        {
            int x = words[j].Length;
            for (int k = 0; k < x; k++)
            {
                if (i < n && words[j][k] == s[i])
                {
                    i++;
                }
                else
                {
                    return false;
                }
            }
            if (i == n)
            {
                return true;
            }
        }
        return false;
    }
}