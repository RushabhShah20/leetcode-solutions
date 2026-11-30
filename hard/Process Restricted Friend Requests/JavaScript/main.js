// Problem: Process Restricted Friend Requests
// Link to the problem: https://leetcode.com/problems/process-restricted-friend-requests/
class DisjointSet {
    constructor(n) {
        this.parent = new Array(n).fill(0);
        this.size = new Array(n).fill(0);
        for (let i = 0; i < n; i++) {
            this.parent[i] = i;
            this.size[i] = 1;
        }
    }

    find(node) {
        if (this.parent[node] === node) {
            return node;
        }
        return this.parent[node] = this.find(this.parent[node]);
    }

    unionBySize(u, v) {
        const pu = this.find(u), pv = this.find(v);
        if (pu === pv) {
            return false;
        }
        if (this.size[pu] > this.size[pv]) {
            this.size[pu] += this.size[pv];
            this.parent[pv] = pu;
        } else {
            this.size[pv] += this.size[pu];
            this.parent[pu] = pv;
        }
        return true;
    }
}

/**
 * @param {number} n
 * @param {number[][]} restrictions
 * @param {number[][]} requests
 * @return {boolean[]}
 */
var friendRequests = function (n, restrictions, requests) {
    const m = requests.length, k = restrictions.length;
    const dsu = new DisjointSet(n);
    const ans = new Array(m).fill(false);
    for (let i = 0; i < m; i++) {
        const x = dsu.find(requests[i][0]), y = dsu.find(requests[i][1]);
        if (x !== y) {
            let z = true;
            for (let j = 0; j < k; j++) {
                const u = dsu.find(restrictions[j][0]), v = dsu.find(restrictions[j][1]);
                if ((x === u && y === v) || (x === v && y === u)) {
                    z = false;
                    break;
                }
            }
            if (z) {
                ans[i] = true;
                dsu.unionBySize(x, y);
            } else {
                ans[i] = false;
            }
        } else {
            ans[i] = true;
        }
    }
    return ans;
};