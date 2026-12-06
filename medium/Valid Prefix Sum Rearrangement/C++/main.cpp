// Problem: Valid Prefix Sum Rearrangement
// Link to the problem: https://leetcode.com/problems/valid-prefix-sum-rearrangement/
class Solution
{
public:
    vector<int> rearrangeArray(vector<int> &nums, long long k)
    {
        const int n = nums.size();
        int x = 0;
        for (int i = 1; i < n; i++)
        {
            if (nums[i] < nums[x])
            {
                x = i;
            }
        }
        swap(nums[0], nums[x]);
        int y = 0;
        for (int i = 1; i < n; i++)
        {
            if (nums[i] > nums[y])
            {
                y = i;
            }
        }
        swap(nums[n - 1], nums[y]);
        for (int i = 0; i < n; i++)
        {
            k -= nums[i];
            if (k == 0)
            {
                if (i == n - 1 || nums[0] == nums[n - 1])
                {
                    return {};
                }
                const int z = nums[i] < nums[n - 1] ? i : 0;
                swap(nums[z], nums[n - 1]);
                break;
            }
        }
        return nums;
    }
};