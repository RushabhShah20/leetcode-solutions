// Problem: Check if an Original String Exists Given Two Encoded Strings
// Link to the problem: https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/
public class Solution
{
    private int[,,,] a;

    private bool Dfs(int i, int j, int k, int l, string s1, string s2)
    {
        if (a[i, j, k, l] != -1)
        {
            return a[i, j, k, l] == 1;
        }
        int n = s1.Length, m = s2.Length;
        bool ans = false;
        if (k == 0)
        {
            if (j == m)
            {
                ans = i == n && l == 0;
            }
            else if (char.IsLetter(s2[j]))
            {
                if (l == 0 && i != n && char.IsLetter(s1[i]))
                {
                    ans = s1[i] == s2[j] ? Dfs(i + 1, j + 1, 0, 0, s1, s2) : false;
                }
                else
                {
                    ans = l >= 1 ? Dfs(i, j + 1, 0, l - 1, s1, s2) : Dfs(i, j + 1, 1, 1, s1, s2);
                }
            }
            else
            {
                int x = 0, p = j;
                while (p < m && char.IsDigit(s2[p]))
                {
                    x = 10 * x + (s2[p] - '0');
                    if ((l >= x && Dfs(i, p + 1, 0, l - x, s1, s2)) ||
                        (l < x && Dfs(i, p + 1, 1, x - l, s1, s2)))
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
            else if (char.IsLetter(s1[i]))
            {
                if (l == 0 && j != m && char.IsLetter(s2[j]))
                {
                    ans = s1[i] == s2[j] ? Dfs(i + 1, j + 1, 0, 0, s1, s2) : false;
                }
                else
                {
                    ans = l >= 1 ? Dfs(i + 1, j, 1, l - 1, s1, s2) : Dfs(i + 1, j, 0, 1, s1, s2);
                }
            }
            else
            {
                int x = 0, p = i;
                while (p < n && char.IsDigit(s1[p]))
                {
                    x = x * 10 + (s1[p] - '0');
                    if ((l >= x && Dfs(p + 1, j, 1, l - x, s1, s2)) ||
                        (l < x && Dfs(p + 1, j, 0, x - l, s1, s2)))
                    {
                        ans = true;
                        break;
                    }
                    p++;
                }
            }
        }
        a[i, j, k, l] = ans ? 1 : 0;
        return ans;
    }

    public bool PossiblyEquals(string s1, string s2)
    {
        int n = s1.Length, m = s2.Length;
        a = new int[n + 1, m + 1, 2, 1000];
        for (int i = 0; i <= n; i++)
        {
            for (int j = 0; j <= m; j++)
            {
                for (int k = 0; k < 2; k++)
                {
                    for (int l = 0; l < 1000; l++)
                    {
                        a[i, j, k, l] = -1;
                    }
                }
            }
        }
        bool ans = Dfs(0, 0, 0, 0, s1, s2);
        return ans;
    }
}