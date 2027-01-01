// Problem: Different Ways to Add Parentheses
// Link to the problem: https://leetcode.com/problems/different-ways-to-add-parentheses/
class Solution
{
public:
    vector<int> diffWaysToCompute(string expression)
    {
        const int n = expression.size();
        vector<int> ans;
        if (n == 0)
        {
            return ans;
        }
        if (n == 1 || (n == 2 && isdigit(expression[0])))
        {
            ans.push_back(stoi(expression));
            return ans;
        }
        for (int i = 0; i < n; i++)
        {
            const char c = expression[i];
            if (isdigit(c))
            {
                continue;
            }
            const vector<int> x = diffWaysToCompute(expression.substr(0, i)), y = diffWaysToCompute(expression.substr(i + 1));
            const int a = x.size(), b = y.size();
            for (int j = 0; j < a; j++)
            {
                for (int k = 0; k < b; k++)
                {
                    const int z = c == '+' ? x[j] + y[k] : (c == '-' ? x[j] - y[k] : x[j] * y[k]);
                    ans.push_back(z);
                }
            }
        }
        return ans;
    }
};