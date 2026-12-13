// Problem: Replace All Digits with Characters
// Link to the problem: https://leetcode.com/problems/replace-all-digits-with-characters/
public class Solution
{
    public string ReplaceDigits(string s)
    {
        int n = s.Length;
        char[] t = s.ToCharArray();
        for (int i = 1; i < n; i += 2)
        {
            t[i] = (char)(t[i] - '0' + t[i - 1]);
        }
        string ans = new string(t);
        return ans;
    }
}