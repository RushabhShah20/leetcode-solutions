// Problem: Shortest Palindrome
// Link to the problem: https://leetcode.com/problems/shortest-palindrome/
class Solution
{
public:
    string shortestPalindrome(string s)
    {
        const int n = s.size();
        int k = n;
        while (true)
        {
            int j = 0;
            for (int i = k - 1; i >= 0; i--)
            {
                if (s[i] == s[j])
                {
                    j++;
                }
            }
            if (j == k)
            {
                break;
            }
            k = j;
        }
        string t = s.substr(k);
        reverse(t.begin(), t.end());
        const string ans = t + s;
        return ans;
    }
};