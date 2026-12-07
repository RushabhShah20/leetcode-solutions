// Problem: Best Time to Buy and Sell Stock III
// Link to the problem: https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iii/
class Solution
{
public:
    int maxProfit(vector<int> &prices)
    {
        const int n = prices.size();
        int x1 = INT_MAX, x2 = INT_MAX, y1 = 0, y2 = 0;
        for (int i = 0; i < n; i++)
        {
            x1 = min(x1, prices[i]);
            y1 = max(y1, prices[i] - x1);
            x2 = min(x2, prices[i] - y1);
            y2 = max(y2, prices[i] - x2);
        }
        const int ans = y2;
        return ans;
    }
};