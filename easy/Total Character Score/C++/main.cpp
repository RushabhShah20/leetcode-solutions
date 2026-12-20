// Problem: Total Character Score
// Link to the problem: https://leetcode.com/problems/total-character-score/
class Solution
{
public:
    int calculateScore(string word, string chars, vector<int> &limits)
    {
        const int n = word.size(), m = chars.size();
        vector<int> a(26, 0);
        for (int i = 0; i < m; i++)
        {
            a[chars[i] - 'a'] = limits[i];
        }
        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            const int x = word[i] - 'a';
            if (a[x] > 0)
            {
                ans++;
                a[x]--;
            }
        }
        return ans;
    }
};