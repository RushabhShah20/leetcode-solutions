// Problem: Maximum Product of Three Elements After One Replacement
// Link to the problem: https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/
public class Solution
{
    public long MaxProduct(int[] nums)
    {
        int n = nums.Length;
        long y = 0, z = 0;
        for (int i = 0; i < n; i++)
        {
            long x = Math.Abs(nums[i]);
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
        long ans = y * z * 100000;
        return ans;
    }
}