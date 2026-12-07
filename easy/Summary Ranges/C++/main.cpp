// Problem: Summary Ranges
// Link to the problem: https://leetcode.com/problems/summary-ranges/
class Solution
{
public:
    vector<string> summaryRanges(vector<int> &nums)
    {
        const int n = nums.size();
        vector<string> ans;
        for (int i = 0; i < n; i++)
        {
            const int x = nums[i];
            while (i < n - 1 && nums[i] + 1 == nums[i + 1])
            {
                i++;
            }
            if (nums[i] != x)
            {
                ans.push_back(to_string(x) + "->" + to_string(nums[i]));
            }
            else
            {
                ans.push_back(to_string(x));
            }
        }
        return ans;
    }
};
