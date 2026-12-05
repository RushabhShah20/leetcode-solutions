// Problem: Resulting String After Adjacent Removals
// Link to the problem: https://leetcode.com/problems/resulting-string-after-adjacent-removals/
class Solution
{
public:
    string resultingString(string s)
    {
        const int n = s.size();
        string ans;
        for (int i = 0; i < n; i++)
        {
            if (!ans.empty())
            {
                const int x = abs(ans.back() - s[i]);
                if (x == 1 || x == 25)
                {
                    ans.pop_back();
                    continue;
                }
            }
            ans.push_back(s[i]);
        }
        return ans;
    }
};