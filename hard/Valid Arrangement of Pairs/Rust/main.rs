// Problem: Valid Arrangement of Pairs
// Link to the problem: https://leetcode.com/problems/valid-arrangement-of-pairs/
use std::collections::{HashMap, VecDeque};

impl Solution {
    pub fn valid_arrangement(pairs: Vec<Vec<i32>>) -> Vec<Vec<i32>> {
        let mut g: HashMap<i32, VecDeque<i32>> = HashMap::new();
        let mut in_degree: HashMap<i32, i32> = HashMap::new();
        let mut out_degree: HashMap<i32, i32> = HashMap::new();
        for pair in pairs.iter() {
            let u: i32 = pair[0];
            let v: i32 = pair[1];
            g.entry(u).or_insert_with(VecDeque::new).push_back(v);
            *out_degree.entry(u).or_insert(0) += 1;
            *in_degree.entry(v).or_insert(0) += 1;
        }
        let mut a: Vec<i32> = Vec::new();
        let mut start: i32 = -1;
        for (&node, &out_value) in out_degree.iter() {
            let in_value: i32 = *in_degree.get(&node).unwrap_or(&0);
            if out_value == in_value + 1 {
                start = node;
                break;
            }
        }
        if start == -1 {
            start = pairs[0][0];
        }
        let mut st: Vec<i32> = Vec::new();
        st.push(start);
        while let Some(&node) = st.last() {
            let next: Option<i32> = match g.get_mut(&node) {
                Some(neighbors) => neighbors.pop_front(),
                None => None,
            };
            match next {
                Some(nxt) => st.push(nxt),
                None => {
                    a.push(node);
                    st.pop();
                }
            }
        }
        a.reverse();
        let mut ans: Vec<Vec<i32>> = Vec::new();
        for i in 1..a.len() {
            ans.push(vec![a[i - 1], a[i]]);
        }
        return ans;
    }
}
