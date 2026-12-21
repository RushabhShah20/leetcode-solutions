// Problem: Check if an Original String Exists Given Two Encoded Strings
// Link to the problem: https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/
class Solution
{
public:
    vector<vector<vector<vector<int>>>> a;
    bool dfs(const int i, const int j, const int k, const int l, const string &s1, const string &s2)
    {
        if (a[i][j][k][l] != -1)
        {
            return a[i][j][k][l] == 1;
        }
        const int n = s1.length(), m = s2.length();
        bool ans = false;
        if (k == 0)
        {
            if (j == m)
            {
                ans = i == n && l == 0;
            }
            else if (isalpha((s2[j])))
            {
                if (l == 0 && i != n && isalpha((s1[i])))
                {
                    ans = s1[i] == s2[j] ? dfs(i + 1, j + 1, 0, 0, s1, s2) : false;
                }
                else
                {
                    ans = l >= 1 ? dfs(i, j + 1, 0, l - 1, s1, s2) : dfs(i, j + 1, 1, 1, s1, s2);
                }
            }
            else
            {
                int x = 0, p = j;
                while (p < m && isdigit((s2[p])))
                {
                    x = 10 * x + (s2[p] - '0');
                    if ((l >= x && dfs(i, p + 1, 0, l - x, s1, s2)) ||
                        (l < x && dfs(i, p + 1, 1, x - l, s1, s2)))
                    {
                        ans = true;
                        break;
                    }
                    p++;
                }
            }
        }
        else
        {
            if (i == n)
            {
                ans = j == m && l == 0;
            }
            else if (isalpha((s1[i])))
            {
                if (l == 0 && j != m && isalpha((s2[j])))
                {
                    ans = s1[i] == s2[j] ? dfs(i + 1, j + 1, 0, 0, s1, s2) : false;
                }
                else
                {
                    ans = l >= 1 ? dfs(i + 1, j, 1, l - 1, s1, s2) : dfs(i + 1, j, 0, 1, s1, s2);
                }
            }
            else
            {
                int x = 0, p = i;
                while (p < n && isdigit((s1[p])))
                {
                    x = x * 10 + (s1[p] - '0');
                    if ((l >= x && dfs(p + 1, j, 1, l - x, s1, s2)) ||
                        (l < x && dfs(p + 1, j, 0, x - l, s1, s2)))
                    {
                        ans = true;
                        break;
                    }
                    p++;
                }
            }
        }
        a[i][j][k][l] = ans ? 1 : 0;
        return ans;
    }
    bool possiblyEquals(string s1, string s2)
    {
        const int n = s1.length(), m = s2.length();
        a = vector<vector<vector<vector<int>>>>(n + 1, vector<vector<vector<int>>>(m + 1, vector<vector<int>>(2, vector<int>(1000, -1))));
        const bool ans = dfs(0, 0, 0, 0, s1, s2);
        return ans;
    }
};
