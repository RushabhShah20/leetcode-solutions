// Problem: Print Words Vertically
// Link to the problem: https://leetcode.com/problems/print-words-vertically/

class Solution
{
public:
    vector<string> printVertically(string s)
    {
        const int n = s.size();
        vector<string> a;
        string t;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == ' ')
            {
                if (!t.empty())
                {
                    a.push_back(t);
                    t.clear();
                }
            }
            else
            {
                t.append(1, s[i]);
            }
        }
        if (!t.empty())
        {
            a.push_back(t);
        }
        const int m = a.size();
        int k = 0;
        for (int i = 0; i < m; i++)
        {
            k = max(k, (int)a[i].size());
        }
        vector<string> ans(k, string(m, ' '));
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < a[i].size(); j++)
            {
                ans[j][i] = a[i][j];
            }
        }
        for (int i = 0; i < k; i++)
        {
            while (ans[i].back() == ' ')
            {
                ans[i].pop_back();
            }
        }
        return ans;
    }
};