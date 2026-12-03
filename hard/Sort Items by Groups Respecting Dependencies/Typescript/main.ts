// Problem: Sort Items by Groups Respecting Dependencies
// Link to the problem: https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/
function topologicalSort(g: Map<number, number[]>, indegree: number[]): number[] {
    const visited: number[] = [];
    const st: number[] = [];
    let key: number;
    for (key of g.keys()) {
        if (indegree[key] === 0) {
            st.push(key);
        }
    }
    let prev: number;
    while (st.length > 0) {
        const curr: number = st.pop()!;
        visited.push(curr);
        for (prev of g.get(curr)!) {
            indegree[prev]--;
            if (indegree[prev] === 0) {
                st.push(prev);
            }
        }
    }
    if (visited.length === g.size) {
        return visited;
    }
    return [];
}

function sortItems(n: number, m: number, group: number[], beforeItems: number[][]): number[] {
    let groupId: number = m;
    for (let i: number = 0; i < n; i++) {
        if (group[i] === -1) {
            group[i] = groupId;
            groupId++;
        }
    }
    const itemGraph: Map<number, number[]> = new Map<number, number[]>();
    const itemIndegree: number[] = new Array<number>(n).fill(0);
    for (let i: number = 0; i < n; ++i) {
        itemGraph.set(i, []);
    }
    const groupGraph: Map<number, number[]> = new Map<number, number[]>();
    const groupIndegree: number[] = new Array<number>(groupId).fill(0);
    for (let i: number = 0; i < groupId; ++i) {
        groupGraph.set(i, []);
    }
    let prev: number;
    for (let curr: number = 0; curr < n; curr++) {
        for (prev of beforeItems[curr]) {
            itemGraph.get(prev)!.push(curr);
            itemIndegree[curr]++;
            if (group[curr] !== group[prev]) {
                groupGraph.get(group[prev])!.push(group[curr]);
                groupIndegree[group[curr]]++;
            }
        }
    }
    const itemOrder: number[] = topologicalSort(itemGraph, itemIndegree);
    const groupOrder: number[] = topologicalSort(groupGraph, groupIndegree);
    if (itemOrder.length === 0 || groupOrder.length === 0) {
        return [];
    }
    const orderedGroups: Map<number, number[]> = new Map<number, number[]>();
    let item: number;
    for (item of itemOrder) {
        const itemGroup: number = group[item];
        let bucket: number[] | undefined = orderedGroups.get(itemGroup);
        if (bucket === undefined) {
            bucket = [];
            orderedGroups.set(itemGroup, bucket);
        }
        bucket.push(item);
    }
    const ans: number[] = [];
    let groupIndex: number;
    for (groupIndex of groupOrder) {
        const groupItems: number[] | undefined = orderedGroups.get(groupIndex);
        if (groupItems !== undefined) {
            ans.push(...groupItems);
        }
    }
    return ans;
};