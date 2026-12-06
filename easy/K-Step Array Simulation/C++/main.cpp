// Problem: K-Step Array Simulation
// Link to the problem: https://leetcode.com/problems/k-step-array-simulation/
class Solution
{
public:
    vector<int> simulateArray(vector<int> &nums, int k)
    {
        const int n = nums.size();
        vector<int> ans = nums;
        for (int j = 0; j < k; j++)
        {
            for (int i = 0; i < n; i++)
            {
                if (i > 0 && nums[i] > nums[i - 1])
                {
                    ans[i]++;
                }
                if (i < n - 1 && nums[i] <= nums[i + 1])
                {
                    ans[i]--;
                }
            }
            nums = ans;
        }
        return ans;
    }
};