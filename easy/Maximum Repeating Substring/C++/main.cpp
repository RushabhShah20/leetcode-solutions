// Problem: Maximum Repeating Substring
// Link to the problem: https://leetcode.com/problems/maximum-repeating-substring/
class Solution
{
public:
    int maxRepeating(string sequence, string word)
    {
        int ans = 0;
        string s = word;
        while (sequence.find(s) != string::npos)
        {
            ans++;
            s.append(word);
        }
        return ans;
    }
};