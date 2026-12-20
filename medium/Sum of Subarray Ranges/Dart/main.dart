// Problem: Sum of Subarray Ranges
// Link to the problem: https://leetcode.com/problems/sum-of-subarray-ranges/
class Solution {
  int subArrayRanges(List<int> nums) {
    final int n = nums.length;
    int ans = 0;
    final List<int> st = <int>[];
    for (int j = 0; j <= n; j++) {
      while (st.isNotEmpty && (j == n || nums[st.last] >= nums[j])) {
        final int k = st.removeLast();
        final int i = st.isEmpty ? -1 : st.last;
        ans -= nums[k] * (j - k) * (k - i);
      }
      st.add(j);
    }
    st.removeLast();
    for (int j = 0; j <= n; j++) {
      while (st.isNotEmpty && (j == n || nums[st.last] <= nums[j])) {
        final int k = st.removeLast();
        final int i = st.isEmpty ? -1 : st.last;
        ans += nums[k] * (j - k) * (k - i);
      }
      st.add(j);
    }
    return ans;
  }
}
