// Problem: Sort Array Using Prefix Reversals II
// Link to the problem: https://leetcode.com/problems/sort-array-using-prefix-reversals-ii/
class Solution
{
public:
    int sortArray(vector<int> &nums, vector<int> &pre, vector<int> &cost)
    {
        const int n = nums.size(), k = cost.size();
        string s(n, 0), t(n, 0);
        for (int i = 0; i < n; i++)
        {
            s[i] = nums[i];
            t[i] = i;
        }
        unordered_map<string, int> m = {{s, 0}};
        priority_queue<pair<int, string>, vector<pair<int, string>>, greater<>> pq;
        pq.push({0, s});
        while (!pq.empty())
        {
            const pair<int, string> z = pq.top();
            pq.pop();
            if (z.second == t)
            {
                return z.first;
            }
            if (z.first > m[z.second])
            {
                continue;
            }
            for (int i = 0; i < k; i++)
            {
                const int x = pre[i], y = cost[i];
                string u = z.second;
                reverse(u.begin(), u.begin() + x);
                if (m.count(u) == 0 || y + z.first < m[u])
                {
                    m[u] = y + z.first;
                    pq.push({y + z.first, u});
                }
            }
        }
        return -1;
    }
};