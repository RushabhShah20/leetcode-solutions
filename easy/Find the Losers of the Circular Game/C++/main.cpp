// Problem: Find the Losers of the Circular Game
// Link to the problem: https://leetcode.com/problems/find-the-losers-of-the-circular-game/
class Solution
{
public:
    vector<int> circularGameLosers(int n, int k)
    {
        vector<bool> a(n, false);
        int i = 0, j = 1;
        while (!a[i])
        {
            a[i] = true;
            i = (i + (j * k)) % n;
            j++;
        }
        vector<int> ans;
        for (int i = 0; i < n; i++)
        {
            if (!a[i])
            {
                ans.push_back(i + 1);
            }
        }
        return ans;
    }
};