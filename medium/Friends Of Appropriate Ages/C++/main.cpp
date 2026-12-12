// Problem: Friends Of Appropriate Ages
// Link to the problem: https://leetcode.com/problems/friends-of-appropriate-ages/
class Solution
{
public:
    int numFriendRequests(vector<int> &ages)
    {
        const int n = ages.size();
        vector<int> a(121);
        for (int i = 0; i < n; i++)
        {
            a[ages[i]]++;
        }
        int ans = 0;
        for (int i = 0; i <= 120; i++)
        {
            if (a[i] == 0)
            {
                continue;
            }
            for (int j = (i >> 1) + 8; j <= i; j++)
            {
                ans += i == j ? a[i] * (a[i] - 1) : a[i] * a[j];
            }
        }
        return ans;
    }
};