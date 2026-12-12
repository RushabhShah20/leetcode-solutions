// Problem: Maximum Product of Three Elements After One Replacement
// Link to the problem: https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/
class Solution
{
public:
    long long maxProduct(vector<int> &nums)
    {
        const int n = nums.size();
        long long y = 0, z = 0;
        for (int i = 0; i < n; i++)
        {
            const long long x = abs(nums[i]);
            if (x > z)
            {
                y = z;
                z = x;
            }
            else if (x > y)
            {
                y = x;
            }
        }
        const long long ans = y * z * 100000;
        return ans;
    }
};