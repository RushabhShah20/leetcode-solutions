// Problem: Replace Elements in an Array
// Link to the problem: https://leetcode.com/problems/replace-elements-in-an-array/
public class Solution
{
    public int[] ArrayChange(int[] nums, int[][] operations)
    {
        int n = nums.Length, k = operations.Length, mx = 1000000;
        int[] m = new int[mx + 1];
        for (int i = 0; i < n; i++)
        {
            m[nums[i]] = i;
        }
        for (int i = 0; i < k; i++)
        {
            int x = m[operations[i][0]], y = operations[i][1];
            nums[x] = y;
            m[y] = x;
        }
        return nums;
    }
}