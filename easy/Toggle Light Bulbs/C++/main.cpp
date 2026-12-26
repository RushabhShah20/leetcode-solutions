// Problem: Toggle Light Bulbs
// Link to the problem: https://leetcode.com/problems/toggle-light-bulbs/
class Solution
{
public:
    vector<int> toggleLightBulbs(vector<int> &bulbs)
    {
        const int n = bulbs.size();
        vector<bool> a(101, false);
        for (int i = 0; i < n; i++)
        {
            a[bulbs[i]] = !a[bulbs[i]];
        }
        vector<int> ans;
        for (int i = 1; i <= 100; i++)
        {
            if (a[i])
            {
                ans.push_back(i);
            }
        }
        return ans;
    }
};