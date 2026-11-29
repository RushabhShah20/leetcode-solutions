// Problem: Process Restricted Friend Requests
// Link to the problem: https://leetcode.com/problems/process-restricted-friend-requests/
class DisjointSet
{
public:
    vector<int> parent, size;
    DisjointSet(const int n)
    {
        parent.resize(n);
        size.resize(n);
        for (int i = 0; i < n; i++)
        {
            parent[i] = i;
            size[i] = 1;
        }
    }

    int find(const int node)
    {
        if (parent[node] == node)
        {
            return node;
        }
        return parent[node] = find(parent[node]);
    }

    bool unionBySize(const int u, const int v)
    {
        const int pu = find(u), pv = find(v);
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
};

class Solution
{
public:
    vector<bool> friendRequests(int n, vector<vector<int>> &restrictions, vector<vector<int>> &requests)
    {
        DisjointSet dsu(n);
        vector<bool> ans;
        const int m = requests.size(), k = restrictions.size();
        for (int i = 0; i < m; i++)
        {
            const int x = dsu.find(requests[i][0]), y = dsu.find(requests[i][1]);
            if (x != y)
            {
                bool z = true;
                for (int j = 0; j < k; j++)
                {
                    const int u = dsu.find(restrictions[j][0]), v = dsu.find(restrictions[j][1]);
                    if ((x == u && y == v) || (x == v && y == u))
                    {
                        z = false;
                        break;
                    }
                }
                if (z)
                {
                    ans.push_back(true);
                    dsu.unionBySize(x, y);
                }
                else
                {
                    ans.push_back(false);
                }
            }
            else
            {
                ans.push_back(true);
            }
        }
        return ans;
    }
};