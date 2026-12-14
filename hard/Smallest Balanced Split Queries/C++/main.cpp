// Problem: Smallest Balanced Split Queries
// Link to the problem: https://leetcode.com/problems/smallest-balanced-split-queries/
class Solution
{
public:
    vector<int> balancedSplits(string s, vector<string> &queries)
    {
        const int n = s.size(), m = queries.size();
        vector<vector<int>> a(26, vector<int>(26, -1));
        for (int i = 0; i < 26; i++)
        {
            for (int j = i; j < 26; j++)
            {
                const char l = 'a' + i, r = 'a' + j;
                vector<int> x(26), y(26);
                int p = 0, q = 0;
                for (int k = 0; k < n; k++)
                {
                    if (s[k] >= l && s[k] <= r)
                    {
                        if (x[s[k] - 'a'] == 0)
                        {
                            q++;
                        }
                        x[s[k] - 'a']++;
                    }
                }
                for (int k = 0; k < n; k++)
                {
                    if (s[k] >= l && s[k] <= r)
                    {
                        if (x[s[k] - 'a'] == 1)
                        {
                            q--;
                        }
                        x[s[k] - 'a']--;
                        if (y[s[k] - 'a'] == 0)
                        {
                            p++;
                        }
                        y[s[k] - 'a']++;
                    }
                    if (p == q)
                    {
                        a[i][j] = k;
                        break;
                    }
                }
            }
        }
        vector<int> ans;
        for (int i = 0; i < m; i++)
        {
            ans.push_back(a[queries[i][0] - 'a'][queries[i][1] - 'a']);
        }
        return ans;
    }
};