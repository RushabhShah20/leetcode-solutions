// Problem: Valid Arrangement of Pairs
// Link to the problem: https://leetcode.com/problems/valid-arrangement-of-pairs/
class Solution
{
public:
    vector<vector<int>> validArrangement(vector<vector<int>> &pairs)
    {
        unordered_map<int, deque<int>> g;
        unordered_map<int, int> inDegree, outDegree;
        for (const vector<int> &pair : pairs)
        {
            const int u = pair[0], v = pair[1];
            g[u].push_back(v);
            outDegree[u]++;
            inDegree[v]++;
        }
        vector<int> a;
        int start = -1;
        for (const pair<const int, int> entry : outDegree)
        {
            const int node = entry.first;
            if (outDegree[node] == inDegree[node] + 1)
            {
                start = node;
                break;
            }
        }
        if (start == -1)
        {
            start = pairs[0][0];
        }
        stack<int> st;
        st.push(start);
        while (!st.empty())
        {
            const int node = st.top();
            if (!g[node].empty())
            {
                const int next = g[node].front();
                g[node].pop_front();
                st.push(next);
            }
            else
            {
                a.push_back(node);
                st.pop();
            }
        }
        reverse(a.begin(), a.end());
        vector<vector<int>> ans;
        for (int i = 1; i < a.size(); ++i)
        {
            ans.push_back({a[i - 1], a[i]});
        }
        return ans;
    }
};