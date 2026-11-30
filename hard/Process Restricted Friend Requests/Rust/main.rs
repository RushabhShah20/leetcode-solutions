// Problem: Process Restricted Friend Requests
// Link to the problem: https://leetcode.com/problems/process-restricted-friend-requests/
struct DisjointSet {
    parent: Vec<usize>,
    size: Vec<usize>,
}

impl DisjointSet {
    fn new(n: usize) -> Self {
        let mut parent: Vec<usize> = vec![0; n];
        let mut size: Vec<usize> = vec![1; n];
        for i in 0..n {
            parent[i] = i;
            size[i] = 1;
        }
        DisjointSet { parent, size }
    }

    fn find(&mut self, node: usize) -> usize {
        if self.parent[node] == node {
            return node;
        }
        let p: usize = self.parent[node];
        let root: usize = self.find(p);
        self.parent[node] = root;
        return root;
    }

    fn union_by_size(&mut self, u: usize, v: usize) -> bool {
        let pu: usize = self.find(u);
        let pv: usize = self.find(v);
        if pu == pv {
            return false;
        }
        if self.size[pu] > self.size[pv] {
            self.size[pu] += self.size[pv];
            self.parent[pv] = pu;
        } else {
            self.size[pv] += self.size[pu];
            self.parent[pu] = pv;
        }
        return true;
    }
}

impl Solution {
    pub fn friend_requests(
        n: i32,
        restrictions: Vec<Vec<i32>>,
        requests: Vec<Vec<i32>>,
    ) -> Vec<bool> {
        let m: usize = requests.len();
        let k: usize = restrictions.len();
        let mut dsu: DisjointSet = DisjointSet::new(n as usize);
        let mut ans: Vec<bool> = vec![false; m];
        for i in 0..m {
            let x: usize = dsu.find(requests[i][0] as usize);
            let y: usize = dsu.find(requests[i][1] as usize);
            if x != y {
                let mut z: bool = true;
                for j in 0..k {
                    let u: usize = dsu.find(restrictions[j][0] as usize);
                    let v: usize = dsu.find(restrictions[j][1] as usize);
                    if (x == u && y == v) || (x == v && y == u) {
                        z = false;
                        break;
                    }
                }
                if z {
                    ans[i] = true;
                    dsu.union_by_size(x, y);
                } else {
                    ans[i] = false;
                }
            } else {
                ans[i] = true;
            }
        }
        return ans;
    }
}
