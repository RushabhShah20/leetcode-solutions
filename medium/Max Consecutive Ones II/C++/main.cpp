// Problem: Max Consecutive Ones II
// Link to the problem: https://leetcode.com/problems/max-consecutive-ones-ii/
class Solution
{
public:
    int findMaxConsecutiveOnes(vector<int> &nums)
    {
        const int n = nums.size();
        int ans = 0, i = 0, x = 0;
        for (int j = 0; j < n; j++)
        {
            if (nums[j] == 0)
            {
                x++;
            }
            while (x == 2)
            {
                if (nums[i] == 0)
                {
                    x--;
                }
                i++;
            }
            ans = max(ans, j - i + 1);
        }
        return ans;
    }
};