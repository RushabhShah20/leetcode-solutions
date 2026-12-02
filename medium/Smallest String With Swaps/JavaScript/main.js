// Problem: Smallest String With Swaps
// Link to the problem: https://leetcode.com/problems/smallest-string-with-swaps/
class DisjointSet {
    constructor(n) {
        this.rank = new Array(n).fill(0);
        this.parent = new Array(n);
        for (let i = 0; i < n; i++) {
            this.parent[i] = i;
        }
    }
    find(node) {
        if (node === this.parent[node]) {
            return node;
        }
        this.parent[node] = this.find(this.parent[node]);
        return this.parent[node];
    }
    unionByRank(u, v) {
        const pu = this.find(u), pv = this.find(v);
        if (pu === pv) {
            return;
        }
        if (this.rank[pu] < this.rank[pv]) {
            this.parent[pu] = pv;
        } else if (this.rank[pv] < this.rank[pu]) {
            this.parent[pv] = pu;
        } else {
            this.parent[pv] = pu;
            this.rank[pu]++;
        }
    }
}

/**
 * @param {string} s
 * @param {number[][]} pairs
 * @return {string}
 */
var smallestStringWithSwaps = function (s, pairs) {
    const n = s.length, k = pairs.length;
    const dsu = new DisjointSet(n);
    for (let i = 0; i < k; i++) {
        const pair = pairs[i];
        dsu.unionByRank(pair[0], pair[1]);
    }
    const m = new Map();
    for (let i = 0; i < n; i++) {
        const x = dsu.find(i);
        if (!m.has(x)) {
            m.set(x, []);
        }
        m.get(x).push(s.charAt(i));
    }
    for (const entry of m) {
        const a = entry[1];
        a.sort((p, q) => (p < q ? 1 : p > q ? -1 : 0));
    }
    const ans = [];
    for (let i = 0; i < n; i++) {
        const x = dsu.find(i);
        const a = m.get(x);
        const y = a.pop();
        ans.push(y);
    }
    return ans.join("");
};