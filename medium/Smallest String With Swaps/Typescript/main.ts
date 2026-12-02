// Problem: Smallest String With Swaps
// Link to the problem: https://leetcode.com/problems/smallest-string-with-swaps/
class DisjointSet {
    private rank: number[];
    private parent: number[];
    constructor(n: number) {
        this.rank = new Array<number>(n).fill(0);
        this.parent = new Array<number>(n);
        for (let i: number = 0; i < n; i++) {
            this.parent[i] = i;
        }
    }
    find(node: number): number {
        if (node === this.parent[node]) {
            return node;
        }
        this.parent[node] = this.find(this.parent[node]);
        return this.parent[node];
    }
    unionByRank(u: number, v: number): void {
        const pu: number = this.find(u);
        const pv: number = this.find(v);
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

function smallestStringWithSwaps(s: string, pairs: number[][]): string {
    const n: number = s.length;
    const k: number = pairs.length;
    const dsu: DisjointSet = new DisjointSet(n);
    for (let i: number = 0; i < k; i++) {
        const pair: number[] = pairs[i];
        dsu.unionByRank(pair[0], pair[1]);
    }
    const m: Map<number, string[]> = new Map<number, string[]>();
    for (let i: number = 0; i < n; i++) {
        const x: number = dsu.find(i);
        if (!m.has(x)) {
            m.set(x, []);
        }
        m.get(x)!.push(s.charAt(i));
    }
    m.forEach((a: string[]): void => {
        a.sort((p: string, q: string): number => (p < q ? 1 : p > q ? -1 : 0));
    });
    const ans: string[] = [];
    for (let i: number = 0; i < n; i++) {
        const x: number = dsu.find(i);
        const a: string[] = m.get(x)!;
        const y: string = a.pop()!;
        ans.push(y);
    }
    return ans.join("");
};