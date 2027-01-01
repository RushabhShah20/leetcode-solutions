// Problem: Minimum Number of Swaps to Make the String Balanced
// Link to the problem: https://leetcode.com/problems/minimum-number-of-swaps-to-make-the-string-balanced/
class Solution
{
public:
    int minSwaps(string s)
    {
        const int n = s.size();
        int x = 0;
        for (int i = 0; i < n; i++)
        {
            x = s[i] == '[' ? x + 1 : max(0, x - 1);
        }
        const int ans = (x + 1) >> 1;
        return ans;
    }
};