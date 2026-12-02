// Problem: Smallest String With Swaps
// Link to the problem: https://leetcode.com/problems/smallest-string-with-swaps/
use std::collections::HashMap;

struct DisjointSet {
    rank: Vec<usize>,
    parent: Vec<usize>,
}

impl DisjointSet {
    fn new(n: usize) -> DisjointSet {
        let rank: Vec<usize> = vec![0; n];
        let mut parent: Vec<usize> = vec![0; n];
        for i in 0..n {
            parent[i] = i;
        }
        DisjointSet { rank, parent }
    }

    fn find(&mut self, node: usize) -> usize {
        if node == self.parent[node] {
            return node;
        }
        let p: usize = self.parent[node];
        let root: usize = self.find(p);
        self.parent[node] = root;
        return root;
    }

    fn union_by_rank(&mut self, u: usize, v: usize) {
        let pu: usize = self.find(u);
        let pv: usize = self.find(v);
        if pu == pv {
            return;
        }
        if self.rank[pu] < self.rank[pv] {
            self.parent[pu] = pv;
        } else if self.rank[pv] < self.rank[pu] {
            self.parent[pv] = pu;
        } else {
            self.parent[pv] = pu;
            self.rank[pu] += 1;
        }
    }
}

impl Solution {
    pub fn smallest_string_with_swaps(s: String, pairs: Vec<Vec<i32>>) -> String {
        let n: usize = s.len();
        let k: usize = pairs.len();
        let bytes: &[u8] = s.as_bytes();
        let mut dsu: DisjointSet = DisjointSet::new(n);
        for i in 0..k {
            let pair: &Vec<i32> = &pairs[i];
            dsu.union_by_rank(pair[0] as usize, pair[1] as usize);
        }
        let mut m: HashMap<usize, Vec<u8>> = HashMap::new();
        for i in 0..n {
            let x: usize = dsu.find(i);
            m.entry(x).or_insert_with(Vec::new).push(bytes[i]);
        }
        for a in m.values_mut() {
            a.sort_by(|p: &u8, q: &u8| q.cmp(p));
        }
        let mut ans: Vec<u8> = Vec::with_capacity(n);
        for i in 0..n {
            let x: usize = dsu.find(i);
            let a: &mut Vec<u8> = m.get_mut(&x).unwrap();
            let y: u8 = a.pop().unwrap();
            ans.push(y);
        }
        return String::from_utf8(ans).unwrap();
    }
}
