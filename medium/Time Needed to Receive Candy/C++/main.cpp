// Problem: Time Needed to Receive Candy
// Link to the problem: https://leetcode.com/problems/time-needed-to-receive-candy/
class Solution
{
public:
    int candyDistribution(int numAdults, int numChildren)
    {
        const int ans = min(numChildren / 8, (numAdults + numChildren) / 12) * 5;
        return ans;
    }
};