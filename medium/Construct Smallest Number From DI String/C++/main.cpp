// Problem: Construct Smallest Number From DI String
// Link to the problem: https://leetcode.com/problems/construct-smallest-number-from-di-string/
class Solution
{
public:
    string smallestNumber(string pattern)
    {
        const int n = pattern.size();
        string ans;
        stack<int> st;
        for (int i = 0; i <= n; i++)
        {
            st.push(i + 1);
            if (i == n || pattern[i] == 'I')
            {
                while (!st.empty())
                {
                    ans.append(1, st.top() + '0');
                    st.pop();
                }
            }
        }
        return ans;
    }
};