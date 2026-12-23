// Problem: Total Appeal of A String
// Link to the problem: https://leetcode.com/problems/total-appeal-of-a-string/
class Solution
{
public:
    long long appealSum(string s)
    {
        const int n = s.size();
        vector<int> a(26, -1);
        long long ans = 0;
        for (int i = 0; i < n; i++)
        {
            const int x = s[i] - 'a';
            ans += (long long)(n - i) * (i - a[x]);
            a[x] = i;
        }
        return ans;
    }
};