// Problem: Sum of Subarray Ranges
// Link to the problem: https://leetcode.com/problems/sum-of-subarray-ranges/
/**
 * @param {number[]} nums
 * @return {number}
 */
var subArrayRanges = function (nums) {
    const n = nums.length;
    let ans = 0;
    const st = [];
    for (let j = 0; j <= n; j++) {
        while (st.length > 0 && (j === n || nums[st[st.length - 1]] >= nums[j])) {
            const k = st.pop();
            const i = st.length === 0 ? -1 : st[st.length - 1];
            ans -= nums[k] * (j - k) * (k - i);
        }
        st.push(j);
    }
    st.pop();
    for (let j = 0; j <= n; j++) {
        while (st.length > 0 && (j === n || nums[st[st.length - 1]] <= nums[j])) {
            const k = st.pop();
            const i = st.length === 0 ? -1 : st[st.length - 1];
            ans += nums[k] * (j - k) * (k - i);
        }
        st.push(j);
    }
    return ans;
};