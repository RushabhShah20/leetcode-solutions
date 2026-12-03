// Problem: Sort Items by Groups Respecting Dependencies
// Link to the problem: https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/
/**
 * @param {Map<number, number[]>} g
 * @param {number[]} indegree
 * @return {number[]}
 */
function topologicalSort(g, indegree) {
    const visited = [];
    const st = [];
    for (const key of g.keys()) {
        if (indegree[key] === 0) {
            st.push(key);
        }
    }
    while (st.length > 0) {
        const curr = st.pop();
        visited.push(curr);
        for (const prev of g.get(curr)) {
            indegree[prev]--;
            if (indegree[prev] === 0) {
                st.push(prev);
            }
        }
    }
    return visited.length === g.size ? visited : [];
}

/**
 * @param {number} n
 * @param {number} m
 * @param {number[]} group
 * @param {number[][]} beforeItems
 * @return {number[]}
 */
var sortItems = function (n, m, group, beforeItems) {
    let groupId = m;
    for (let i = 0; i < n; i++) {
        if (group[i] === -1) {
            group[i] = groupId;
            groupId++;
        }
    }
    const itemGraph = new Map();
    const itemIndegree = new Array(n).fill(0);
    for (let i = 0; i < n; ++i) {
        itemGraph.set(i, []);
    }
    const groupGraph = new Map();
    const groupIndegree = new Array(groupId).fill(0);
    for (let i = 0; i < groupId; ++i) {
        groupGraph.set(i, []);
    }
    for (let curr = 0; curr < n; curr++) {
        for (const prev of beforeItems[curr]) {
            itemGraph.get(prev).push(curr);
            itemIndegree[curr]++;
            if (group[curr] !== group[prev]) {
                groupGraph.get(group[prev]).push(group[curr]);
                groupIndegree[group[curr]]++;
            }
        }
    }
    const itemOrder = topologicalSort(itemGraph, itemIndegree);
    const groupOrder = topologicalSort(groupGraph, groupIndegree);
    if (itemOrder.length === 0 || groupOrder.length === 0) {
        return [];
    }
    const orderedGroups = new Map();
    for (const item of itemOrder) {
        const itemGroup = group[item];
        let bucket = orderedGroups.get(itemGroup);
        if (bucket === undefined) {
            bucket = [];
            orderedGroups.set(itemGroup, bucket);
        }
        bucket.push(item);
    }
    const ans = [];
    for (const groupIndex of groupOrder) {
        const groupItems = orderedGroups.get(groupIndex) || [];
        ans.push(...groupItems);
    }
    return ans;
};