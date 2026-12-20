// Problem: Sum of Subarray Ranges
// Link to the problem: https://leetcode.com/problems/sum-of-subarray-ranges/
class Solution {
    public long subArrayRanges(int[] nums) {
        final int n = nums.length;
        long ans = 0;
        Deque<Integer> st = new ArrayDeque<Integer>();
        for (int j = 0; j <= n; j++) {
            while (!st.isEmpty() && (j == n || nums[st.peek()] >= nums[j])) {
                final int k = st.pop();
                final int i = st.isEmpty() ? -1 : st.peek();
                ans -= (long) nums[k] * (j - k) * (k - i);
            }
            st.push(j);
        }
        st.pop();
        for (int j = 0; j <= n; j++) {
            while (!st.isEmpty() && (j == n || nums[st.peek()] <= nums[j])) {
                final int k = st.pop();
                final int i = st.isEmpty() ? -1 : st.peek();
                ans += (long) nums[k] * (j - k) * (k - i);
            }
            st.push(j);
        }
        return ans;
    }
}