// Problem: Reconstruct Itinerary
// Link to the problem: https://leetcode.com/problems/reconstruct-itinerary/
class Solution
{
public:
    vector<string> ans;
    unordered_map<string, priority_queue<string, vector<string>, greater<>>> g;
    void dfs(const string &s)
    {
        priority_queue<string, vector<string>, greater<>> &pq = g[s];
        while (!pq.empty())
        {
            const string t = pq.top();
            pq.pop();
            dfs(t);
        }
        ans.push_back(s);
    }
    vector<string> findItinerary(vector<vector<string>> &tickets)
    {
        const int n = tickets.size();
        for (int i = 0; i < n; i++)
        {
            g[tickets[i][0]].push(tickets[i][1]);
        }
        dfs("JFK");
        reverse(ans.begin(), ans.end());
        return ans;
    }
};