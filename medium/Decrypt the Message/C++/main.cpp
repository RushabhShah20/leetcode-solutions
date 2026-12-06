// Problem: Decrypt the Message
// Link to the problem: https://leetcode.com/problems/decrypt-the-message/
class Solution
{
public:
    string decryptMessage(string s)
    {
        const int n = s.size();
        string ans, t;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == ' ')
            {
                if (!t.empty())
                {
                    const int k = t.size();
                    int x = -1;
                    for (int j = 0; j < k; j++)
                    {
                        if (t[j] == '#')
                        {
                            x = j;
                            break;
                        }
                    }
                    int y = stoi(t.substr(x + 1));
                    y %= 26;
                    for (int j = 0; j < x; j++)
                    {
                        t[j] = ((((t[j] - 'a') - y) + 26) % 26) + 'a';
                    }
                    ans.append(t.substr(0, x));
                    ans.append(1, ' ');
                    t.clear();
                }
            }
            else
            {
                t.append(1, s[i]);
            }
        }
        if (!t.empty())
        {
            const int k = t.size();
            int x = -1;
            for (int j = 0; j < k; j++)
            {
                if (t[j] == '#')
                {
                    x = j;
                    break;
                }
            }
            int y = stoi(t.substr(x + 1));
            y %= 26;
            for (int j = 0; j < x; j++)
            {
                t[j] = ((((t[j] - 'a') - y) + 26) % 26) + 'a';
            }
            ans.append(t.substr(0, x));
            ans.append(1, ' ');
        }
        ans.pop_back();
        return ans;
    }
};