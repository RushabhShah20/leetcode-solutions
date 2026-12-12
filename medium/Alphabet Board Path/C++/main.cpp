// Problem: Alphabet Board Path
// Link to the problem: https://leetcode.com/problems/alphabet-board-path/
class Solution
{
public:
    string alphabetBoardPath(string target)
    {
        const int n = target.size();
        map<char, vector<int>> m = {{'a', {0, 0}},
                                    {'b', {0, 1}},
                                    {'c', {0, 2}},
                                    {'d', {0, 3}},
                                    {'e', {0, 4}},
                                    {'f', {1, 0}},
                                    {'g', {1, 1}},
                                    {'h', {1, 2}},
                                    {'i', {1, 3}},
                                    {'j', {1, 4}},
                                    {'k', {2, 0}},
                                    {'l', {2, 1}},
                                    {'m', {2, 2}},
                                    {'n', {2, 3}},
                                    {'o', {2, 4}},
                                    {'p', {3, 0}},
                                    {'q', {3, 1}},
                                    {'r', {3, 2}},
                                    {'s', {3, 3}},
                                    {'t', {3, 4}},
                                    {'u', {4, 0}},
                                    {'v', {4, 1}},
                                    {'w', {4, 2}},
                                    {'x', {4, 3}},
                                    {'y', {4, 4}},
                                    {'z', {5, 0}}};
        string ans = "";
        vector<int> z = {0, 0};
        for (int i = 0; i < n; i++)
        {
            vector<int> a = m[target[i]];
            const int x = a[0] - z[0], y = a[1] - z[1];
            if (x < 0)
            {
                for (int j = 0; j < abs(x); j++)
                {
                    ans.push_back('U');
                }
            }
            if (y < 0)
            {
                for (int j = 0; j < abs(y); j++)
                {
                    ans.push_back('L');
                }
            }
            if (x > 0)
            {
                for (int j = 0; j < abs(x); j++)
                {
                    ans.push_back('D');
                }
            }
            if (y > 0)
            {
                for (int j = 0; j < abs(y); j++)
                {
                    ans.push_back('R');
                }
            }
            ans.push_back('!');
            z = a;
        }
        return ans;
    }
};