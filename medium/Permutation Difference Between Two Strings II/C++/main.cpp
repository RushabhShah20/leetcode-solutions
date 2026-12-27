// Problem: Permutation Difference Between Two Strings II
// Link to the problem: https://leetcode.com/problems/permutation-difference-between-two-strings-ii/
class Solution
{
public:
    long long findPermutationDifference(string s, string t)
    {
        const int n = s.size();
        vector<pair<char, int>> a(n), b(n);
        for (int i = 0; i < n; i++)
        {
            a[i] = {s[i], i};
            b[i] = {t[i], i};
        }
        sort(a.begin(), a.end());
        sort(b.begin(), b.end());
        long long ans = 0;
        for (int i = 0; i < n; i++)
        {
            ans += abs(a[i].second - b[i].second);
        }
        return ans;
    }
};