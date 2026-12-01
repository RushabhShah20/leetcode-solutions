// Problem: Most Common Word
// Link to the problem: https://leetcode.com/problems/most-common-word/
class Solution
{
public:
    string mostCommonWord(string paragraph, vector<string> &banned)
    {
        const int n = paragraph.size();
        int x = 0;
        string s, ans;
        unordered_map<string, int> a;
        unordered_set<string> t(banned.begin(), banned.end());
        for (int i = 0; i < n; i++)
        {
            if (isalpha(paragraph[i]))
            {
                s.append(1, tolower(paragraph[i]));
            }
            else if (!s.empty())
            {
                if (t.count(s) == 0)
                {
                    a[s]++;
                    const int y = a[s];
                    if (y > x)
                    {
                        x = y;
                        ans = s;
                    }
                }
                s.clear();
            }
        }
        if (!s.empty() && t.count(s) == 0)
        {
            a[s]++;
            const int y = a[s];
            if (y > x)
            {
                x = y;
                ans = s;
            }
        }
        return ans;
    }
};