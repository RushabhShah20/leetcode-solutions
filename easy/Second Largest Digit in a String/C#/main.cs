// Problem: Second Largest Digit in a String
// Link to the problem: https://leetcode.com/problems/second-largest-digit-in-a-string/
public class Solution
{
    public int SecondHighest(string s)
    {
        int n = s.Length, ans = -1, x = -1;
        for (int i = 0; i < n; i++)
        {
            if (char.IsDigit(s[i]))
            {
                int y = s[i] - '0';
                if (y > x)
                {
                    ans = x;
                    x = y;
                }
                else if (y > ans && y < x)
                {
                    ans = y;
                }
            }
        }
        return ans;
    }
}