// Problem: Process Restricted Friend Requests
// Link to the problem: https://leetcode.com/problems/process-restricted-friend-requests/
public class DisjointSet
{
    public int[] parent, size;

    public DisjointSet(int n)
    {
        parent = new int[n];
        size = new int[n];
        for (int i = 0; i < n; i++)
        {
            parent[i] = i;
            size[i] = 1;
        }
    }

    public int Find(int node)
    {
        if (parent[node] == node)
        {
            return node;
        }
        return parent[node] = Find(parent[node]);
    }

    public bool UnionBySize(int u, int v)
    {
        int pu = Find(u), pv = Find(v);
        if (pu == pv)
        {
            return false;
        }
        if (size[pu] > size[pv])
        {
            size[pu] += size[pv];
            parent[pv] = pu;
        }
        else
        {
            size[pv] += size[pu];
            parent[pu] = pv;
        }
        return true;
    }
}

public class Solution
{
    public bool[] FriendRequests(int n, int[][] restrictions, int[][] requests)
    {
        int m = requests.Length, k = restrictions.Length;
        DisjointSet dsu = new DisjointSet(n);
        bool[] ans = new bool[m];
        for (int i = 0; i < m; i++)
        {
            int x = dsu.Find(requests[i][0]), y = dsu.Find(requests[i][1]);
            if (x != y)
            {
                bool z = true;
                for (int j = 0; j < k; j++)
                {
                    int u = dsu.Find(restrictions[j][0]), v = dsu.Find(restrictions[j][1]);
                    if ((x == u && y == v) || (x == v && y == u))
                    {
                        z = false;
                        break;
                    }
                }
                if (z)
                {
                    ans[i] = true;
                    dsu.UnionBySize(x, y);
                }
                else
                {
                    ans[i] = false;
                }
            }
            else
            {
                ans[i] = true;
            }
        }
        return ans;
    }
}