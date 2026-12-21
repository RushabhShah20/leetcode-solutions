// Problem: Count Good Arrays
// Link to the problem: https://leetcode.com/problems/count-good-arrays/
class Solution
{
public:
    int countGoodArrays(vector<int> &nums)
    {
        constexpr int m = 1000000007;
        const int n = nums.size();
        vector<long long> a(102);
        for (int i = 1; i <= nums[0]; i++)
        {
            a[i] = 1;
        }
        for (int i = 1; i < n; i++)
        {
            vector<long long> b(102);
            for (int j = 1; j <= nums[i]; j++)
            {
                b[j] = (a[j - 1] + a[j] + a[j + 1]) % m;
            }
            a = b;
        }
        long long ans = 0;
        for (int i = 1; i <= nums[n - 1]; i++)
        {
            ans = (ans + a[i]) % m;
        }
        return ans;
    }
};