// Problem: Second Largest Digit in a String
// Link to the problem: https://leetcode.com/problems/second-largest-digit-in-a-string/
class Solution
{
public:
    int secondHighest(string s)
    {
        const int n = s.size();
        int ans = -1, x = -1;
        for (int i = 0; i < n; i++)
        {
            if (isdigit(s[i]))
            {
                const int y = s[i] - '0';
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
};