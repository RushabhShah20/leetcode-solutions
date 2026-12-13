// Problem: Replace All Digits with Characters
// Link to the problem: https://leetcode.com/problems/replace-all-digits-with-characters/
class Solution
{
public:
    string replaceDigits(string s)
    {
        const int n = s.size();
        for (int i = 1; i < n; i += 2)
        {
            s[i] = s[i] - '0' + s[i - 1];
        }
        return s;
    }
};