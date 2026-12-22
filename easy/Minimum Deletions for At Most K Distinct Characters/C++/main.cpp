// Problem: Minimum Deletions for At Most K Distinct Characters
// Link to the problem: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/
class Solution
{
public:
    int minDeletion(string s, int k)
    {
        const int n = s.size();
        vector<int> a(26);
        for (int i = 0; i < n; i++)
        {
            a[s[i] - 'a']++;
        }
        sort(a.begin(), a.end());
        int ans = 0;
        for (int i = 0; i < 26 - k; i++)
        {
            ans += a[i];
        }
        return ans;
    }
};