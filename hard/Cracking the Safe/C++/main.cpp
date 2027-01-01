// Problem: Cracking the Safe
// Link to the problem: https://leetcode.com/problems/cracking-the-safe/
class Solution
{
public:
    set<string> s;
    string ans;
    void dfs(const string &t, const int k)
    {
        for (int i = 0; i < k; i++)
        {
            const string u = t + char('0' + i);
            if (s.count(u) == 0)
            {
                s.insert(u);
                dfs(u.substr(1), k);
                ans.append(1, char('0' + i));
            }
        }
    }
    string crackSafe(int n, int k)
    {
        if (n == 1 && k == 1)
        {
            return "0";
        }
        s.clear();
        ans.clear();
        string t;
        for (int i = 0; i < n - 1; i++)
        {
            t.append(1, '0');
        }
        dfs(t, k);
        ans.append(t);
        return ans;
    }
};