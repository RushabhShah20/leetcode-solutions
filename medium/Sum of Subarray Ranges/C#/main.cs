// Problem: Sum of Subarray Ranges
// Link to the problem: https://leetcode.com/problems/sum-of-subarray-ranges/
public class Solution
{
    public long SubArrayRanges(int[] nums)
    {
        int n = nums.Length;
        long ans = 0;
        Stack<int> st = new Stack<int>();
        for (int j = 0; j <= n; j++)
        {
            while (st.Count > 0 && (j == n || nums[st.Peek()] >= nums[j]))
            {
                int k = st.Pop();
                int i = st.Count == 0 ? -1 : st.Peek();
                ans -= (long)nums[k] * (j - k) * (k - i);
            }
            st.Push(j);
        }
        st.Pop();
        for (int j = 0; j <= n; j++)
        {
            while (st.Count > 0 && (j == n || nums[st.Peek()] <= nums[j]))
            {
                int k = st.Pop();
                int i = st.Count == 0 ? -1 : st.Peek();
                ans += (long)nums[k] * (j - k) * (k - i);
            }
            st.Push(j);
        }
        return ans;
    }
}