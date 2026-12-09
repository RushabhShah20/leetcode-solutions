// Problem: Match Substring After Replacement
// Link to the problem: https://leetcode.com/problems/match-substring-after-replacement/
public class Solution
{
    public bool MatchReplacement(string s, string sub, char[][] mappings)
    {
        int n = s.Length, x = sub.Length, y = mappings.Length;
        Dictionary<char, HashSet<char>> m = new Dictionary<char, HashSet<char>>();
        for (int i = 0; i < y; i++)
        {
            char a = mappings[i][0], b = mappings[i][1];
            if (!m.ContainsKey(a))
            {
                m[a] = new HashSet<char>();
            }
            m[a].Add(b);
        }
        for (int i = 0; i < n - x + 1; i++)
        {
            for (int j = 0; j < x; j++)
            {
                char a = s[i + j], b = sub[j];
                bool z = m.TryGetValue(b, out HashSet<char> k) && k.Contains(a);
                if (a != b && !z)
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
}