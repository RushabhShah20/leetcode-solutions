// Problem: Verifying an Alien Dictionary
// Link to the problem: https://leetcode.com/problems/verifying-an-alien-dictionary/
class Solution
{
public:
    bool isAlienSorted(vector<string> &words, string order)
    {
        const int n = words.size();
        vector<int> a(26);
        for (int i = 0; i < 26; i++)
        {
            a[order[i] - 'a'] = i;
        }
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = 0; j < words[i].size(); j++)
            {
                if (j >= words[i + 1].size())
                {
                    return false;
                }
                if (words[i][j] != words[i + 1][j])
                {
                    if (a[words[i][j] - 'a'] > a[words[i + 1][j] - 'a'])
                    {
                        return false;
                    }
                    else
                    {
                        break;
                    }
                }
            }
        }
        return true;
    }
};