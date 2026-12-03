// Problem: Sort Items by Groups Respecting Dependencies
// Link to the problem: https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/
class Solution
{
public:
    vector<int> topologicalSort(unordered_map<int, vector<int>> &g, vector<int> &indegree)
    {
        vector<int> visited;
        stack<int> st;
        for (const pair<const int, vector<int>> &entry : g)
        {
            int key = entry.first;
            if (indegree[key] == 0)
            {
                st.push(key);
            }
        }
        while (!st.empty())
        {
            int curr = st.top();
            st.pop();
            visited.push_back(curr);
            for (int prev : g[curr])
            {
                indegree[prev]--;
                if (indegree[prev] == 0)
                {
                    st.push(prev);
                }
            }
        }
        if (visited.size() == g.size())
        {
            return visited;
        }
        return vector<int>();
    }
    vector<int> sortItems(int n, int m, vector<int> &group, vector<vector<int>> &beforeItems)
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
        unordered_map<int, vector<int>> itemGraph;
        vector<int> itemIndegree(n, 0);
        for (int i = 0; i < n; ++i)
        {
            itemGraph[i] = vector<int>();
        }
        unordered_map<int, vector<int>> groupGraph;
        vector<int> groupIndegree(groupId, 0);
        for (int i = 0; i < groupId; ++i)
        {
            groupGraph[i] = vector<int>();
        }
        for (int curr = 0; curr < n; curr++)
        {
            for (int prev : beforeItems[curr])
            {
                itemGraph[prev].push_back(curr);
                itemIndegree[curr]++;
                if (group[curr] != group[prev])
                {
                    groupGraph[group[prev]].push_back(group[curr]);
                    groupIndegree[group[curr]]++;
                }
            }
        }
        const vector<int> itemOrder = topologicalSort(itemGraph, itemIndegree);
        const vector<int> groupOrder = topologicalSort(groupGraph, groupIndegree);
        if (itemOrder.empty() || groupOrder.empty())
        {
            return vector<int>();
        }
        unordered_map<int, vector<int>> orderedGroups;
        for (int item : itemOrder)
        {
            orderedGroups[group[item]].push_back(item);
        }
        vector<int> ans;
        for (int groupIndex : groupOrder)
        {
            unordered_map<int, vector<int>>::iterator it = orderedGroups.find(groupIndex);
            if (it != orderedGroups.end())
            {
                ans.insert(ans.end(), it->second.begin(), it->second.end());
            }
        }
        return ans;
    }
};