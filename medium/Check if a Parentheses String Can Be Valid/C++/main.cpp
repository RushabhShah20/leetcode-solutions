// Problem: Check if a Parentheses String Can Be Valid
// Link to the problem: https://leetcode.com/problems/check-if-a-parentheses-string-can-be-valid/
class Solution
{
public:
    bool canBeValid(string s, string locked)
    {
        const int n = s.size();
        if (n & 1)
        {
            return false;
        }
        int x = 0, y = 0;
        for (int i = 0; i < n; i++)
        {
            if (locked[i] == '0')
            {
                y++;
            }
            else if (s[i] == '(')
            {
                x++;
            }
            else if (s[i] == ')')
            {
                if (x > 0)
                {
                    x--;
                }
                else if (y > 0)
                {
                    y--;
                }
                else
                {
                    return false;
                }
            }
        }
        int z = 0;
        for (int i = n - 1; i >= 0; i--)
        {
            if (locked[i] == '0')
            {
                z--;
                y--;
            }
            else if (s[i] == '(')
            {
                z++;
                x--;
            }
            else if (s[i] == ')')
            {
                z--;
            }
            if (z > 0)
            {
                return false;
            }
        }
        if (x > 0)
        {
            return false;
        }
        return true;
    }
};