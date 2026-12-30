// Problem: Kth Distinct String in an Array
// Link to the problem: https://leetcode.com/problems/kth-distinct-string-in-an-array/
impl Solution {
    pub fn kth_distinct(arr: Vec<String>, mut k: i32) -> String {
        let n: usize = arr.len();
        let mut m: std::collections::HashMap<&str, i32> = std::collections::HashMap::new();
        for i in 0_usize..n {
            *m.entry(arr[i].as_str()).or_insert(0) += 1;
        }
        for i in 0..n {
            if m[arr[i].as_str()] == 1 {
                k -= 1;
            }
            if k == 0 {
                return arr[i].clone();
            }
        }
        return String::new();
    }
}
