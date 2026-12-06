// Problem: Valid Arrangement of Pairs
// Link to the problem: https://leetcode.com/problems/valid-arrangement-of-pairs/
function validArrangement(pairs: number[][]): number[][] {
    const g: Map<number, number[]> = new Map<number, number[]>();
    const inDegree: Map<number, number> = new Map<number, number>();
    const outDegree: Map<number, number> = new Map<number, number>();
    const head: Map<number, number> = new Map<number, number>();
    for (const pair of pairs as number[][]) {
        const u: number = pair[0], v: number = pair[1];
        let list: number[] | undefined = g.get(u);
        if (list === undefined) {
            list = [];
            g.set(u, list);
        }
        list.push(v);
        outDegree.set(u, (outDegree.get(u) ?? 0) + 1);
        inDegree.set(v, (inDegree.get(v) ?? 0) + 1);
    }
    const a: number[] = [];
    let start: number = -1;
    for (const entry of outDegree as Map<number, number>) {
        const node: number = entry[0];
        const outValue: number = entry[1];
        const inValue: number = inDegree.get(node) ?? 0;
        if (outValue === inValue + 1) {
            start = node;
            break;
        }
    }
    if (start === -1) {
        start = pairs[0][0];
    }
    const st: number[] = [];
    st.push(start);
    while (st.length > 0) {
        const node: number = st[st.length - 1];
        const neighbors: number[] | undefined = g.get(node);
        const idx: number = head.get(node) ?? 0;
        if (neighbors !== undefined && idx < neighbors.length) {
            const next: number = neighbors[idx];
            head.set(node, idx + 1);
            st.push(next);
        } else {
            a.push(node);
            st.pop();
        }
    }
    a.reverse();
    const ans: number[][] = [];
    for (let i: number = 1; i < a.length; ++i) {
        ans.push([a[i - 1], a[i]]);
    }
    return ans;
};