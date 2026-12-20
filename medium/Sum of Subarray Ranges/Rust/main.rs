// Problem: Sum of Subarray Ranges
// Link to the problem: https://leetcode.com/problems/sum-of-subarray-ranges/
impl Solution {
    pub fn sub_array_ranges(nums: Vec<i32>) -> i64 {
        let n: i32 = nums.len() as i32;
        let mut ans: i64 = 0;
        let mut st: Vec<i32> = Vec::with_capacity((n + 1) as usize);
        for j in 0..=n {
            while !st.is_empty()
                && (j == n || nums[*st.last().unwrap() as usize] >= nums[j as usize])
            {
                let k: i32 = st.pop().unwrap();
                let i: i32 = if st.is_empty() {
                    -1
                } else {
                    *st.last().unwrap()
                };
                ans -= (nums[k as usize] as i64) * ((j - k) as i64) * ((k - i) as i64);
            }
            st.push(j);
        }
        st.pop();
        for j in 0..=n {
            while !st.is_empty()
                && (j == n || nums[*st.last().unwrap() as usize] <= nums[j as usize])
            {
                let k: i32 = st.pop().unwrap();
                let i: i32 = if st.is_empty() {
                    -1
                } else {
                    *st.last().unwrap()
                };
                ans += (nums[k as usize] as i64) * ((j - k) as i64) * ((k - i) as i64);
            }
            st.push(j);
        }
        return ans;
    }
}
