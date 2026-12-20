// Problem: Sum of Subarray Ranges
// Link to the problem: https://leetcode.com/problems/sum-of-subarray-ranges/
class Solution
{
public:
    long long subArrayRanges(vector<int> &nums)
    {
        const int n = nums.size();
        long long ans = 0;
        stack<int> st;
        for (int j = 0; j <= n; j++)
        {
            while (!st.empty() && (j == n || nums[st.top()] >= nums[j]))
            {
                const int k = st.top();
                st.pop();
                const int i = st.empty() ? -1 : st.top();
                ans -= (long long)nums[k] * (j - k) * (k - i);
            }
            st.push(j);
        }
        st.pop();
        for (int j = 0; j <= n; j++)
        {
            while (!st.empty() && (j == n || nums[st.top()] <= nums[j]))
            {
                const int k = st.top();
                st.pop();
                const int i = st.empty() ? -1 : st.top();
                ans += (long long)nums[k] * (j - k) * (k - i);
            }
            st.push(j);
        }
        return ans;
    }
};