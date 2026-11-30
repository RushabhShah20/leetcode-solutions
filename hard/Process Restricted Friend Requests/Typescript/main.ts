// Problem: Process Restricted Friend Requests
// Link to the problem: https://leetcode.com/problems/process-restricted-friend-requests/
class DisjointSet {
    parent: number[];
    size: number[];
    constructor(n: number) {
        this.parent = new Array<number>(n).fill(0);
        this.size = new Array<number>(n).fill(0);
        for (let i: number = 0; i < n; i++) {
            this.parent[i] = i;
            this.size[i] = 1;
        }
    }
    find(node: number): number {
        if (this.parent[node] === node) {
            return node;
        }
        return this.parent[node] = this.find(this.parent[node]);
    }
    unionBySize(u: number, v: number): boolean {
        const pu: number = this.find(u), pv: number = this.find(v);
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

function friendRequests(n: number, restrictions: number[][], requests: number[][]): boolean[] {
    const m: number = requests.length, k: number = restrictions.length;
    const dsu: DisjointSet = new DisjointSet(n);
    const ans: boolean[] = new Array<boolean>(m).fill(false);
    for (let i: number = 0; i < m; i++) {
        const x: number = dsu.find(requests[i][0]), y: number = dsu.find(requests[i][1]);
        if (x !== y) {
            let z: boolean = true;
            for (let j: number = 0; j < k; j++) {
                const u: number = dsu.find(restrictions[j][0]);
                const v: number = dsu.find(restrictions[j][1]);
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