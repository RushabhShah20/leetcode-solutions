// Problem: Smallest String With Swaps
// Link to the problem: https://leetcode.com/problems/smallest-string-with-swaps/
public class DisjointSet
{
    private int[] rank, parent;
    public DisjointSet(int n)
    {
        rank = new int[n];
        parent = new int[n];
        for (int i = 0; i < n; i++)
        {
            parent[i] = i;
        }
    }
    public int Find(int node)
    {
        if (node == parent[node])
        {
            return node;
        }
        parent[node] = Find(parent[node]);
        return parent[node];
    }
    public void UnionByRank(int u, int v)
    {
        int pu = Find(u), pv = Find(v);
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
}

public class Solution
{
    public string SmallestStringWithSwaps(string s, IList<IList<int>> pairs)
    {
        int n = s.Length, k = pairs.Count;
        DisjointSet dsu = new DisjointSet(n);
        for (int i = 0; i < k; i++)
        {
            IList<int> pair = pairs[i];
            dsu.UnionByRank(pair[0], pair[1]);
        }

        Dictionary<int, List<char>> m = new Dictionary<int, List<char>>();
        for (int i = 0; i < n; i++)
        {
            int x = dsu.Find(i);
            List<char> a;
            if (!m.TryGetValue(x, out a))
            {
                a = new List<char>();
                m[x] = a;
            }
            a.Add(s[i]);
        }

        Comparison<char> descending = (char a, char b) => b.CompareTo(a);
        foreach (KeyValuePair<int, List<char>> entry in m)
        {
            entry.Value.Sort(descending);
        }

        StringBuilder ans = new StringBuilder();
        for (int i = 0; i < n; i++)
        {
            int x = dsu.Find(i);
            List<char> a = m[x];
            int y = a.Count - 1;
            char z = a[y];
            a.RemoveAt(y);
            ans.Append(z);
        }
        return ans.ToString();
    }
}