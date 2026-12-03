// Problem: Sort Items by Groups Respecting Dependencies
// Link to the problem: https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/
class Solution {
    public List<Integer> topologicalSort(Map<Integer, List<Integer>> g, int[] indegree) {
        List<Integer> visited = new ArrayList<>();
        Stack<Integer> st = new Stack<>();
        for (Integer key : g.keySet()) {
            if (indegree[key] == 0) {
                st.add(key);
            }
        }
        while (!st.isEmpty()) {
            Integer curr = st.pop();
            visited.add(curr);
            for (Integer prev : g.get(curr)) {
                indegree[prev]--;
                if (indegree[prev] == 0) {
                    st.add(prev);
                }
            }
        }
        return visited.size() == g.size() ? visited : new ArrayList<>();
    }

    public int[] sortItems(int n, int m, int[] group, List<List<Integer>> beforeItems) {
        int groupId = m;
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = groupId;
                groupId++;
            }
        }
        Map<Integer, List<Integer>> itemGraph = new HashMap<>();
        int[] itemIndegree = new int[n];
        for (int i = 0; i < n; ++i) {
            itemGraph.put(i, new ArrayList<>());
        }
        Map<Integer, List<Integer>> groupGraph = new HashMap<>();
        int[] groupIndegree = new int[groupId];
        for (int i = 0; i < groupId; ++i) {
            groupGraph.put(i, new ArrayList<>());
        }
        for (int curr = 0; curr < n; curr++) {
            for (int prev : beforeItems.get(curr)) {
                itemGraph.get(prev).add(curr);
                itemIndegree[curr]++;
                if (group[curr] != group[prev]) {
                    groupGraph.get(group[prev]).add(group[curr]);
                    groupIndegree[group[curr]]++;
                }
            }
        }
        final List<Integer> itemOrder = topologicalSort(itemGraph, itemIndegree);
        final List<Integer> groupOrder = topologicalSort(groupGraph, groupIndegree);
        if (itemOrder.isEmpty() || groupOrder.isEmpty()) {
            return new int[0];
        }
        Map<Integer, List<Integer>> orderedGroups = new HashMap<>();
        for (Integer item : itemOrder) {
            orderedGroups.computeIfAbsent(group[item], k -> new ArrayList<>()).add(item);
        }
        List<Integer> answerList = new ArrayList<>();
        for (int groupIndex : groupOrder) {
            answerList.addAll(orderedGroups.getOrDefault(groupIndex, new ArrayList<>()));
        }
        final int[] ans = answerList.stream().mapToInt(Integer::intValue).toArray();
        return ans;
    }
}