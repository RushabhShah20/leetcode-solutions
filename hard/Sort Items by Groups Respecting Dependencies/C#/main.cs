// Problem: Sort Items by Groups Respecting Dependencies
// Link to the problem: https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/
public class Solution
{
    private List<int> TopologicalSort(Dictionary<int, List<int>> g, int[] indegree)
    {
        List<int> visited = new List<int>();
        Stack<int> st = new Stack<int>();
        foreach (int key in g.Keys)
        {
            if (indegree[key] == 0)
            {
                st.Push(key);
            }
        }
        while (st.Count > 0)
        {
            int curr = st.Pop();
            visited.Add(curr);
            foreach (int prev in g[curr])
            {
                indegree[prev]--;
                if (indegree[prev] == 0)
                {
                    st.Push(prev);
                }
            }
        }
        return visited.Count == g.Count ? visited : new List<int>();
    }

    public int[] SortItems(int n, int m, int[] group, IList<IList<int>> beforeItems)
    {
        int groupId = m;
        for (int i = 0; i < n; i++)
        {
            if (group[i] == -1)
            {
                group[i] = groupId;
                groupId++;
            }
        }
        Dictionary<int, List<int>> itemGraph = new Dictionary<int, List<int>>();
        int[] itemIndegree = new int[n];
        for (int i = 0; i < n; ++i)
        {
            itemGraph[i] = new List<int>();
        }
        Dictionary<int, List<int>> groupGraph = new Dictionary<int, List<int>>();
        int[] groupIndegree = new int[groupId];
        for (int i = 0; i < groupId; ++i)
        {
            groupGraph[i] = new List<int>();
        }
        for (int curr = 0; curr < n; curr++)
        {
            foreach (int prev in beforeItems[curr])
            {
                itemGraph[prev].Add(curr);
                itemIndegree[curr]++;
                if (group[curr] != group[prev])
                {
                    groupGraph[group[prev]].Add(group[curr]);
                    groupIndegree[group[curr]]++;
                }
            }
        }
        List<int> itemOrder = TopologicalSort(itemGraph, itemIndegree);
        List<int> groupOrder = TopologicalSort(groupGraph, groupIndegree);
        if (itemOrder.Count == 0 || groupOrder.Count == 0)
        {
            return new int[0];
        }
        Dictionary<int, List<int>> orderedGroups = new Dictionary<int, List<int>>();
        foreach (int item in itemOrder)
        {
            int itemGroup = group[item];
            List<int> bucket;
            if (!orderedGroups.TryGetValue(itemGroup, out bucket))
            {
                bucket = new List<int>();
                orderedGroups[itemGroup] = bucket;
            }
            bucket.Add(item);
        }
        List<int> answerList = new List<int>();
        foreach (int groupIndex in groupOrder)
        {
            List<int> groupItems;
            if (orderedGroups.TryGetValue(groupIndex, out groupItems))
            {
                answerList.AddRange(groupItems);
            }
        }
        int[] ans = answerList.ToArray();
        return ans;
    }
}