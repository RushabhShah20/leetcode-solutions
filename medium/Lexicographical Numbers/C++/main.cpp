// Problem: Lexicographical Numbers
// Link to the problem: https://leetcode.com/problems/lexicographical-numbers/
class Solution
{
public:
    vector<int> lexicalOrder(int n)
    {
        vector<int> ans(n);
        int x = 1;
        for (int i = 0; i < n; i++)
        {
            ans[i] = x;
            if (x * 10 <= n)
            {
                x *= 10;
            }
            else
            {
                while (x % 10 == 9 || x >= n)
                {
                    x /= 10;
                }
                x++;
            }
        }
        return ans;
    }
};