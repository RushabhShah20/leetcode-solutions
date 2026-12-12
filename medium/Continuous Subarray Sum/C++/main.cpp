// Problem: Continuous Subarray Sum
// Link to the problem: https://leetcode.com/problems/continuous-subarray-sum/
class Solution
{
public:
    bool checkSubarraySum(vector<int> &nums, int k)
    {
        const int n = nums.size();
        int x = 0;
        unordered_map<int, int> m;
        m[0] = -1;
        for (int i = 0; i < n; i++)
        {
            x = (x + nums[i]) % k;
            if (m.find(x) != m.end())
            {
                if (i - m[x] > 1)
                {
                    return i;
                }
            }
            else
            {
                m[x] = i;
            }
        }
        return false;
    }
};