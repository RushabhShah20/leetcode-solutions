// Problem: Sum of Subarray Ranges
// Link to the problem: https://leetcode.com/problems/sum-of-subarray-ranges/
class Solution {
    fun subArrayRanges(nums: IntArray): Long {
        val n: Int = nums.size
        var ans: Long = 0L
        val st: ArrayDeque<Int> = ArrayDeque<Int>()
        for (j: Int in 0..n) {
            while (st.isNotEmpty() && (j == n || nums[st.last()] >= nums[j])) {
                val k: Int = st.removeLast()
                val i: Int = if (st.isEmpty()) -1 else st.last()
                ans -= nums[k].toLong() * (j - k) * (k - i)
            }
            st.addLast(j)
        }
        st.removeLast()
        for (j: Int in 0..n) {
            while (st.isNotEmpty() && (j == n || nums[st.last()] <= nums[j])) {
                val k: Int = st.removeLast()
                val i: Int = if (st.isEmpty()) -1 else st.last()
                ans += nums[k].toLong() * (j - k) * (k - i)
            }
            st.addLast(j)
        }
        return ans
    }
}