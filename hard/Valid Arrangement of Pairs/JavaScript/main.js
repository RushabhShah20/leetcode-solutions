// Problem: Valid Arrangement of Pairs
// Link to the problem: https://leetcode.com/problems/valid-arrangement-of-pairs/
/**
 * @param {number[][]} pairs
 * @return {number[][]}
 */
var validArrangement = function (pairs) {
    const g = new Map();
    const inDegree = new Map();
    const outDegree = new Map();
    const head = new Map();
    for (const pair of pairs) {
        const u = pair[0], v = pair[1];
        if (!g.has(u)) {
            g.set(u, []);
        }
        g.get(u).push(v);
        outDegree.set(u, (outDegree.get(u) ?? 0) + 1);
        inDegree.set(v, (inDegree.get(v) ?? 0) + 1);
    }
    const a = [];
    let start = -1;
    for (const entry of outDegree) {
        const node = entry[0];
        const outValue = entry[1];
        const inValue = inDegree.get(node) ?? 0;
        if (outValue === inValue + 1) {
            start = node;
            break;
        }
    }
    if (start === -1) {
        start = pairs[0][0];
    }
    const st = [];
    st.push(start);
    while (st.length > 0) {
        const node = st[st.length - 1];
        const neighbors = g.get(node);
        const idx = head.get(node) ?? 0;
        if (neighbors !== undefined && idx < neighbors.length) {
            const next = neighbors[idx];
            head.set(node, idx + 1);
            st.push(next);
        } else {
            a.push(node);
            st.pop();
        }
    }
    a.reverse();
    const ans = [];
    for (let i = 1; i < a.length; ++i) {
        ans.push([a[i - 1], a[i]]);
    }
    return ans;
};