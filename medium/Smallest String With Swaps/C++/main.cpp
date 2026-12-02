// Problem: Smallest String With Swaps
// Link to the problem: https://leetcode.com/problems/smallest-string-with-swaps/
class DisjointSet
{
public:
    vector<int> rank, parent;
    DisjointSet(const int n)
    {
        rank.resize(n, 0);
        parent.resize(n);
        for (int i = 0; i < n; i++)
        {
            parent[i] = i;
        }
    }

    int find(const int node)
    {
        if (node == parent[node])
        {
            return node;
        }
        return parent[node] = find(parent[node]);
    }

    void unionByRank(const int u, const int v)
    {
        const int pu = find(u), pv = find(v);
        if (pu == pv)
        {
            return;
        }
        if (rank[pu] < rank[pv])
        {
            parent[pu] = pv;
        }
        else if (rank[pv] < rank[pu])
        {
            parent[pv] = pu;
        }
        else
        {
            parent[pv] = pu;
            rank[pu]++;
        }
    }
};
class Solution
{
public:
    string smallestStringWithSwaps(string s, vector<vector<int>> &pairs)
    {
        const int n = s.size(), k = pairs.size();
        DisjointSet dsu(n);
        for (int i = 0; i < k; i++)
        {
            dsu.unionByRank(pairs[i][0], pairs[i][1]);
        }
        map<int, vector<char>> m;
        for (int i = 0; i < n; i++)
        {
            m[dsu.find(i)].push_back(s[i]);
        }
        for (pair<const int, vector<char>> &i : m)
        {
            sort(i.second.begin(), i.second.end(), greater<>());
        }
        string ans;
        for (int i = 0; i < n; i++)
        {
            ans.append(1, m[dsu.find(i)].back());
            m[dsu.find(i)].pop_back();
        }
        return ans;
    }
};