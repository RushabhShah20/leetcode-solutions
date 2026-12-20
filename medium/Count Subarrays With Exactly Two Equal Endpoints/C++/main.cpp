// Problem: Count Subarrays With Exactly Two Equal Endpoints
// Link to the problem: https://leetcode.com/problems/count-subarrays-with-exactly-two-equal-endpoints/
class Solution
{
public:
    int countSubarrays(vector<int> &nums)
    {
        const int n = nums.size();
        unordered_set<int> s;
        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            if (s.count(nums[i]) > 0)
            {
                ans++;
            }
            s.insert(nums[i]);
        }
        return ans;
    }
};