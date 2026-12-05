// Problem: Most Visited Sector in a Circular Track
// Link to the problem: // Problem: https://leetcode.com/problems/most-visited-sector-in-a-circular-track/
class Solution
{
public:
    vector<int> mostVisited(int n, vector<int> &rounds)
    {
        const int m = rounds.size(), l = rounds[0] r = rounds[m - 1];
        vector<int> ans;
        if (l <= r)
        {
            for (int i = l; i <= r; i++)
            {
                ans.push_back(i);
            }
        }
        else
        {
            for (int i = 1; i <= r; i++)
            {
                ans.push_back(i);
            }
            for (int i = l; i <= n; i++)
            {
                ans.push_back(i);
            }
        }
        return ans;
    }
};