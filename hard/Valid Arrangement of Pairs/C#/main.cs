// Problem: Valid Arrangement of Pairs
// Link to the problem: https://leetcode.com/problems/valid-arrangement-of-pairs/
public class Solution
{
    public int[][] ValidArrangement(int[][] pairs)
    {
        Dictionary<int, Queue<int>> g = new Dictionary<int, Queue<int>>();
        Dictionary<int, int> inDegree = new Dictionary<int, int>();
        Dictionary<int, int> outDegree = new Dictionary<int, int>();
        foreach (int[] pair in pairs)
        {
            int u = pair[0],v = pair[1];
            Queue<int> neighbors;
            if (!g.TryGetValue(u, out neighbors))
            {
                neighbors = new Queue<int>();
                g[u] = neighbors;
            }
            neighbors.Enqueue(v);
            int outCount;
            outDegree.TryGetValue(u, out outCount);
            outDegree[u] = outCount + 1;
            int inCount;
            inDegree.TryGetValue(v, out inCount);
            inDegree[v] = inCount + 1;
        }
        List<int> a = new List<int>();
        int start = -1;
        foreach (KeyValuePair<int, int> entry in outDegree)
        {
            int node = entry.Key;
            int outValue = entry.Value;
            int inValue;
            inDegree.TryGetValue(node, out inValue);
            if (outValue == inValue + 1)
            {
                start = node;
                break;
            }
        }
        if (start == -1)
        {
            start = pairs[0][0];
        }
        Stack<int> st = new Stack<int>();
        st.Push(start);
        while (st.Count > 0)
        {
            int node = st.Peek();
            Queue<int> neighbors;
            if (g.TryGetValue(node, out neighbors) && neighbors.Count > 0)
            {
                int next = neighbors.Dequeue();
                st.Push(next);
            }
            else
            {
                a.Add(node);
                st.Pop();
            }
        }
        a.Reverse();
        int[][] ans = new int[a.Count - 1][];
        for (int i = 1; i < a.Count; ++i)
        {
            ans[i - 1] = new int[] { a[i - 1], a[i] };
        }
        return ans;
    }
}