// Problem: Repeated Substring Pattern
// Link to the problem: https://leetcode.com/problems/repeated-substring-pattern/
class Solution
{
public:
    bool repeatedSubstringPattern(string s)
    {
        const int n = s.size();
        for (int i = 1; i << 1 <= n; i++)
        {
            if (n % i == 0)
            {
                string t;
                for (int j = 0; j < n / i; j++)
                {
                    t.append(s.substr(0, i));
                }
                if (s == t)
                {
                    return true;
                }
            }
        }
        return false;
    }
};