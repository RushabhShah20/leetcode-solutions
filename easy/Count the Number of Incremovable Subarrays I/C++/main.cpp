// Problem: Count the Number of Incremovable Subarrays I
// Link to the problem: https://leetcode.com/problems/count-the-number-of-incremovable-subarrays-i/
class Solution
{
public:
    int incremovableSubarrayCount(vector<int> &nums)
    {
        const int n = nums.size();
        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = i; j < n; j++)
            {
                int x = -1, y = 1;
                for (int k = 0; k < n; k++)
                {
                    if (k >= i && k <= j)
                    {
                        continue;
                    }
                    if (x >= nums[k])
                    {
                        y = 0;
                        break;
                    }
                    x = nums[k];
                }
                ans += y;
            }
        }
        return ans;
    }
};