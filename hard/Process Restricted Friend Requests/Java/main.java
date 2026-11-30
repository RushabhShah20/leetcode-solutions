// Problem: Process Restricted Friend Requests
// Link to the problem: https://leetcode.com/problems/process-restricted-friend-requests/
class DisjointSet {
    int[] parent, size;

    DisjointSet(final int n) {
        parent = new int[n];
        size = new int[n];
        for (int i = 0; i < n; i++) {
            parent[i] = i;
            size[i] = 1;
        }
    }

    int find(final int node) {
        if (parent[node] == node) {
            return node;
        }
        return parent[node] = find(parent[node]);
    }

    boolean unionBySize(final int u, final int v) {
        final int pu = find(u), pv = find(v);
        if (pu == pv) {
            return false;
        }
        if (size[pu] > size[pv]) {
            size[pu] += size[pv];
            parent[pv] = pu;
        } else {
            size[pv] += size[pu];
            parent[pu] = pv;
        }
        return true;
    }
}

class Solution {
    public boolean[] friendRequests(int n, int[][] restrictions, int[][] requests) {
        final int m = requests.length, k = restrictions.length;
        DisjointSet dsu = new DisjointSet(n);
        boolean[] ans = new boolean[m];
        for (int i = 0; i < m; i++) {
            final int x = dsu.find(requests[i][0]), y = dsu.find(requests[i][1]);
            if (x != y) {
                boolean z = true;
                for (int j = 0; j < k; j++) {
                    final int u = dsu.find(restrictions[j][0]), v = dsu.find(restrictions[j][1]);
                    if ((x == u && y == v) || (x == v && y == u)) {
                        z = false;
                        break;
                    }
                }
                if (z) {
                    ans[i] = true;
                    dsu.unionBySize(x, y);
                } else {
                    ans[i] = false;
                }
            } else {
                ans[i] = true;
            }
        }
        return ans;
    }
}