// Problem: Camelcase Matching
// Link to the problem: https://leetcode.com/problems/camelcase-matching/
class Solution
{
public:
    bool match(const int n, const int m, const string &s, const string &t)
    {
        int j = 0;
        for (int i = 0; i < n; i++)
        {
            if (j < m && s[i] == t[j])
            {
                j++;
            }
            else if (s[i] < 'a')
            {
                return false;
            }
        }
        return j == m;
    }
    vector<bool> camelMatch(vector<string> &queries, string pattern)
    {
        const int n = pattern.size(), m = queries.size();
        vector<bool> ans(m);
        for (int i = 0; i < m; i++)
        {
            ans[i] = match(queries[i].size(), n, queries[i], pattern);
        }
        return ans;
    }
};