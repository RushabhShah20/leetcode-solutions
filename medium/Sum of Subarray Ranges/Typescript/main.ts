// Problem: Sum of Subarray Ranges
// Link to the problem: https://leetcode.com/problems/sum-of-subarray-ranges/
function subArrayRanges(nums: number[]): number {
    const n: number = nums.length;
    let ans: number = 0;
    const st: number[] = [];
    for (let j: number = 0; j <= n; j++) {
        while (st.length > 0 && (j === n || nums[st[st.length - 1]] >= nums[j])) {
            const k: number = st.pop()!;
            const i: number = st.length === 0 ? -1 : st[st.length - 1];
            ans -= nums[k] * (j - k) * (k - i);
        }
        st.push(j);
    }
    st.pop();
    for (let j: number = 0; j <= n; j++) {
        while (st.length > 0 && (j === n || nums[st[st.length - 1]] <= nums[j])) {
            const k: number = st.pop()!;
            const i: number = st.length === 0 ? -1 : st[st.length - 1];
            ans += nums[k] * (j - k) * (k - i);
        }
        st.push(j);
    }
    return ans;
};