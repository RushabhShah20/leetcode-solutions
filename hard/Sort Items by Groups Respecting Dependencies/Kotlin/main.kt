// Problem: Sort Items by Groups Respecting Dependencies
// Link to the problem: https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/
class Solution {
    private fun topologicalSort(g: HashMap<Int, MutableList<Int>>, indegree: IntArray): MutableList<Int> {
        val visited: MutableList<Int> = mutableListOf()
        val st: ArrayDeque<Int> = ArrayDeque()
        for (key: Int in g.keys) {
            if (indegree[key] == 0) {
                st.addLast(key)
            }
        }
        while (st.isNotEmpty()) {
            val curr: Int = st.removeLast()
            visited.add(curr)
            for (prev: Int in g[curr]!!) {
                indegree[prev]--
                if (indegree[prev] == 0) {
                    st.addLast(prev)
                }
            }
        }
        if (visited.size == g.size) {
            return visited
        }
        return mutableListOf()
    }

    fun sortItems(n: Int, m: Int, group: IntArray, beforeItems: List<List<Int>>): IntArray {
        var groupId: Int = m
        for (i: Int in 0 until n) {
            if (group[i] == -1) {
                group[i] = groupId
                groupId++
            }
        }
        val itemGraph: HashMap<Int, MutableList<Int>> = HashMap()
        val itemIndegree: IntArray = IntArray(n)
        for (i: Int in 0 until n) {
            itemGraph[i] = mutableListOf()
        }
        val groupGraph: HashMap<Int, MutableList<Int>> = HashMap()
        val groupIndegree: IntArray = IntArray(groupId)
        for (i: Int in 0 until groupId) {
            groupGraph[i] = mutableListOf()
        }
        for (curr: Int in 0 until n) {
            for (prev: Int in beforeItems[curr]) {
                itemGraph[prev]!!.add(curr)
                itemIndegree[curr]++
                if (group[curr] != group[prev]) {
                    groupGraph[group[prev]]!!.add(group[curr])
                    groupIndegree[group[curr]]++
                }
            }
        }
        val itemOrder: List<Int> = topologicalSort(itemGraph, itemIndegree)
        val groupOrder: List<Int> = topologicalSort(groupGraph, groupIndegree)
        if (itemOrder.isEmpty() || groupOrder.isEmpty()) {
            return IntArray(0)
        }
        val orderedGroups: HashMap<Int, MutableList<Int>> = HashMap()
        for (item: Int in itemOrder) {
            val bucket: MutableList<Int> = orderedGroups.getOrPut(group[item]) { mutableListOf() }
            bucket.add(item)
        }
        val ans: MutableList<Int> = mutableListOf()
        for (groupIndex: Int in groupOrder) {
            val groupItems: MutableList<Int>? = orderedGroups[groupIndex]
            if (groupItems != null) {
                ans.addAll(groupItems)
            }
        }
        return ans.toIntArray()
    }
}