// Problem: Fair Candy Swap
// Link to the problem: https://leetcode.com/problems/fair-candy-swap/
class Solution
{
public:
    vector<int> fairCandySwap(vector<int> &aliceSizes, vector<int> &bobSizes)
    {
        const int n = aliceSizes.size(), m = bobSizes.size();
        int x = 0, y = 0;
        for (int i = 0; i < n; i++)
        {
            x += aliceSizes[i];
        }
        for (int i = 0; i < m; i++)
        {
            y += bobSizes[i];
        }
        const int z = (y - x) >> 1;
        set<int> s;
        for (int i = 0; i < m; i++)
        {
            s.insert(bobSizes[i]);
        }
        for (int i = 0; i < n; i++)
        {
            if (s.count(aliceSizes[i] + z) > 0)
            {
                return {aliceSizes[i], aliceSizes[i] + z};
            }
        }
        return {};
    }
};