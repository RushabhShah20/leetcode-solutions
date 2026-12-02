// Problem: Smallest String With Swaps
// Link to the problem: https://leetcode.com/problems/smallest-string-with-swaps/
class DisjointSet {
    int[] rank, parent;

    DisjointSet(final int n) {
        rank = new int[n];
        parent = new int[n];
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int find(final int node) {
        if (node == parent[node]) {
            return node;
        }
        return parent[node] = find(parent[node]);
    }

    void unionByRank(final int u, final int v) {
        final int pu = find(u), pv = find(v);
        if (pu == pv) {
            return;
        }
        if (rank[pu] < rank[pv]) {
            parent[pu] = pv;
        } else if (rank[pv] < rank[pu]) {
            parent[pv] = pu;
        } else {
            parent[pv] = pu;
            rank[pu]++;
        }
    }
}

class Solution {
    public String smallestStringWithSwaps(String s, List<List<Integer>> pairs) {
        final int n = s.length(), k = pairs.size();
        DisjointSet dsu = new DisjointSet(n);
        for (int i = 0; i < k; i++) {
            final List<Integer> pair = pairs.get(i);
            dsu.unionByRank(pair.get(0), pair.get(1));
        }

        Map<Integer, List<Character>> m = new HashMap<Integer, List<Character>>();
        for (int i = 0; i < n; i++) {
            int x = dsu.find(i);
            if (!m.containsKey(x)) {
                m.put(x, new ArrayList<Character>());
            }
            m.get(x).add(s.charAt(i));
        }

        for (Map.Entry<Integer, List<Character>> entry : m.entrySet()) {
            List<Character> a = entry.getValue();
            Collections.sort(a, Collections.reverseOrder());
        }

        StringBuilder ans = new StringBuilder();
        for (int i = 0; i < n; i++) {
            final int x = dsu.find(i);
            final List<Character> a = m.get(x);
            final Character y = a.remove(a.size() - 1);
            ans.append(y);
        }
        return ans.toString();
    }
}