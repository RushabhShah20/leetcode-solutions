// Problem: Count Pairs of Points With Distance k
// Link to the problem: https://leetcode.com/problems/count-pairs-of-points-with-distance-k/
class Solution
{
public:
    int countPairs(vector<vector<int>> &coordinates, int k)
    {
        const int n = coordinates.size();
        unordered_map<long long, int> m;
        int ans = 0;
        for (int j = 0; j < n; j++)
        {
            const long long x2 = coordinates[j][0], y2 = coordinates[j][1];
            for (int i = 0; i <= k; i++)
            {
                const long long x1 = x2 ^ i, y1 = y2 ^ (k - i);
                const unordered_map<long long, int>::iterator it = m.find(x1 << 20 | y1);
                if (it != m.end())
                {
                    ans += it->second;
                }
            }
            m[x2 << 20 | y2]++;
        }
        return ans;
    }
};