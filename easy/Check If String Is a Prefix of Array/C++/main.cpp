// Problem: Check If String Is a Prefix of Array
// Link to the problem: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
class Solution
{
public:
    bool isPrefixString(string s, vector<string> &words)
    {
        const int n = s.size(), m = words.size();
        int i = 0;
        for (int j = 0; j < m; j++)
        {
            const int x = words[j].size();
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
};