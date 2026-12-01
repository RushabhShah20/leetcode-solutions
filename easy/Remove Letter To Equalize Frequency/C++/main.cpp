// Problem: Remove Letter To Equalize Frequency
// Link to the problem: https://leetcode.com/problems/remove-letter-to-equalize-frequency/
class Solution
{
public:
    bool equalFrequency(string word)
    {
        const int n = word.size();
        for (int i = 0; i < n; i++)
        {
            unordered_map<char, int> a;
            unordered_map<int, int> b;
            for (int j = 0; j < n; j++)
            {
                if (i != j)
                {
                    a[word[j]]++;
                }
            }
            for (const pair<char, int> j : a)
            {
                b[j.second]++;
            }
            if (b.size() == 1)
            {
                return true;
            }
        }
        return false;
    }
};