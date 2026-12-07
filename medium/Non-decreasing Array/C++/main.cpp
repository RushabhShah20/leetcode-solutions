// Problem: Non-decreasing Array
// Link to the problem: https://leetcode.com/problems/non-decreasing-array/
class Solution
{
public:
    bool checkPossibility(vector<int> &nums)
    {
        const int n = nums.size();
        int x = 0;
        for (int i = 1; i < n; i++)
        {
            if (nums[i - 1] > nums[i])
            {
                if (x == 1)
                {
                    return false;
                }
                x++;
                if (i < 2 || nums[i - 2] <= nums[i])
                {
                    nums[i - 1] = nums[i];
                }
                else
                {
                    nums[i] = nums[i - 1];
                }
            }
        }
        return true;
    }
};