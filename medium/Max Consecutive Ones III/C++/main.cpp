// Problem: Max Consecutive Ones III
// Link to the problem: https://leetcode.com/problems/max-consecutive-ones-iii/
class Solution
{
public:
    int longestOnes(vector<int> &nums, int k)
    {
        const int n = nums.size();
        int ans = 0, i = 0, x = 0;
        for (int j = 0; j < n; j++)
        {
            if (nums[j] == 0)
            {
                x++;
            }
            while (x > k)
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