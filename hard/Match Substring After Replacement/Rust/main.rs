// Problem: Match Substring After Replacement
// Link to the problem: https://leetcode.com/problems/match-substring-after-replacement/
use std::collections::{HashMap, HashSet};

impl Solution {
    pub fn match_replacement(s: String, sub: String, mappings: Vec<Vec<char>>) -> bool {
        let s_chars: Vec<char> = s.chars().collect();
        let sub_chars: Vec<char> = sub.chars().collect();
        let n: usize = s_chars.len();
        let x: usize = sub_chars.len();
        let y: usize = mappings.len();
        if x > n {
            return false;
        }
        let mut m: HashMap<char, HashSet<char>> = HashMap::new();
        for i in 0..y {
            let a: char = mappings[i][0];
            let b: char = mappings[i][1];
            if !m.contains_key(&a) {
                m.insert(a, HashSet::new());
            }
            m.get_mut(&a).unwrap().insert(b);
        }
        for i in 0..(n - x + 1) {
            for j in 0..x {
                let a: char = s_chars[i + j];
                let b: char = sub_chars[j];
                let k: Option<&HashSet<char>> = m.get(&b);
                let z: bool = match k {
                    Some(set) => set.contains(&a),
                    None => false,
                };
                if a != b && !z {
                    break;
                }
                if j == x - 1 {
                    return true;
                }
            }
        }
        return false;
    }
}
