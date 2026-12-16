// Problem: Longest Nice Substring
// Link to the problem: https://leetcode.com/problems/longest-nice-substring/
class Solution
{
public:
    string longestNiceSubstring(string s)
    {
        const int n = s.size();
        unordered_set<char> a, b;
        string ans, t;
        for (int i = 0; i < n; i++)
        {
            for (int j = i; j < n; j++)
            {
                t.append(1, s[j]);
                if (isupper(s[j]))
                {
                    a.insert(s[j]);
                }
                else
                {
                    b.insert(s[j]);
                }
                const int m = t.size();
                for (int k = 0; k < m; k++)
                {
                    if ((isupper(t[k]) && b.count(tolower(t[k])) == 0) || (islower(t[k]) && a.count(toupper(t[k])) == 0))
                    {
                        break;
                    }
                    else if (k == m - 1 && m > ans.size())
                    {
                        ans = t;
                    }
                }
            }
            a.clear();
            b.clear();
            t.clear();
        }
        return ans;
    }
};