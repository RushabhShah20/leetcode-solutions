// Problem: Substring Matching Pattern
// Link to the problem: https://leetcode.com/problems/substring-matching-pattern/
class Solution
{
public:
    bool hasMatch(string s, string p)
    {
        const int n = s.size(), m = p.size();
        const int x = p.find('*');
        const string a = p.substr(0, x), b = p.substr(x + 1);
        const int y = s.find(a), z = s.rfind(b);
        const bool ans = y != -1 && z != -1 && x + y <= z;
        return ans;
    }
};