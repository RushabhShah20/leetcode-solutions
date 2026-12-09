// Problem: Match Substring After Replacement
// Link to the problem: https://leetcode.com/problems/match-substring-after-replacement/
class Solution
{
public:
    bool matchReplacement(string s, string sub, vector<vector<char>> &mappings)
    {
        const int n = s.size(), x = sub.size(), y = mappings.size();
        unordered_map<char, unordered_set<char>> m;
        for (int i = 0; i < y; i++)
        {
            m[mappings[i][0]].insert(mappings[i][1]);
        }
        for (int i = 0; i < n - x + 1; i++)
        {
            for (int j = 0; j < x; j++)
            {
                if (s[i + j] != sub[j] && m[sub[j]].count(s[i + j]) == 0)
                {
                    break;
                }
                if (j == x - 1)
                {
                    return true;
                }
            }
        }
        return false;
    }
};