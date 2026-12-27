// Problem: Maximum Reachable Level
// Link to the problem: https://leetcode.com/problems/maximum-reachable-level/
class Solution
{
public:
    int maxLevel(int x, int fastRate, int slowRate, int t)
    {
        int y = x;
        if (x < 70)
        {
            const int z = (70 - x) * fastRate;
            if (z > t)
            {
                return x + t / fastRate;
            }
            y = 70;
            t -= z;
        }
        y += t / slowRate;
        const int ans = min(y, 100);
        return ans;
    }
};