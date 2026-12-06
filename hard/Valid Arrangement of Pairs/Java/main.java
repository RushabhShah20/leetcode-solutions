// Problem: Valid Arrangement of Pairs
// Link to the problem: https://leetcode.com/problems/valid-arrangement-of-pairs/
class Solution {
    public int[][] validArrangement(int[][] pairs) {
        Map<Integer, Deque<Integer>> g = new HashMap<Integer, Deque<Integer>>();
        Map<Integer, Integer> inDegree = new HashMap<Integer, Integer>();
        Map<Integer, Integer> outDegree = new HashMap<Integer, Integer>();
        for (int[] pair : pairs) {
            final int u = pair[0], v = pair[1];
            g.computeIfAbsent(u, k -> new ArrayDeque<Integer>()).addLast(v);
            outDegree.put(u, outDegree.getOrDefault(u, 0) + 1);
            inDegree.put(v, inDegree.getOrDefault(v, 0) + 1);
        }
        List<Integer> a = new ArrayList<Integer>();
        int start = -1;
        for (Map.Entry<Integer, Integer> entry : outDegree.entrySet()) {
            final int node = entry.getKey();
            if (outDegree.get(node) == inDegree.getOrDefault(node, 0) + 1) {
                start = node;
                break;
            }
        }
        if (start == -1) {
            start = pairs[0][0];
        }
        Deque<Integer> st = new ArrayDeque<Integer>();
        st.push(start);
        while (!st.isEmpty()) {
            final int node = st.peek();
            Deque<Integer> neighbors = g.computeIfAbsent(node, k -> new ArrayDeque<Integer>());
            if (!neighbors.isEmpty()) {
                final int next = neighbors.pollFirst();
                st.push(next);
            } else {
                a.add(node);
                st.pop();
            }
        }
        Collections.reverse(a);
        int[][] ans = new int[a.size() - 1][2];
        for (int i = 1; i < a.size(); ++i) {
            ans[i - 1][0] = a.get(i - 1);
            ans[i - 1][1] = a.get(i);
        }
        return ans;
    }
}