// Problem: Subsequence After One Replacement
// Link to the problem: https://leetcode.com/problems/subsequence-after-one-replacement/
class Solution
{
public:
    bool canMakeSubsequence(string s, string t)
    {
        const int n = s.size(), m = t.size();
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
            j = max(j, k + 1);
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
};