// Problem: Best Time to Buy and Sell Stock with Cooldown
// Link to the problem: https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/
class Solution
{
public:
    int maxProfit(vector<int> &prices)
    {
        const int n = prices.size();
        int x = INT_MIN, y = INT_MIN, z = 0;
        for (int i = 0; i < n; i++)
        {
            const int a = y;
            y = x + prices[i];
            x = max(x, z - prices[i]);
            z = max(z, a);
        }
        const int ans = max(y, z);
        return ans;
    }
};