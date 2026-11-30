// Problem: Count Valid K-Distance Strings
// Link to the problem: https://leetcode.com/problems/count-valid-k-distance-strings/
class Solution
{
public:
    long long power(long long b, long long e, const long long m)
    {
        long long ans = 1;
        b %= m;
        while (e > 0)
        {
            if (e & 1)
            {
                ans = ans * b % m;
            }
            b = b * b % m;
            e >>= 1;
        }
        return ans;
    }
    int countValidStrings(int n, int k)
    {
        constexpr long long m = 1000000007;
        const long long ans = power(26, k, m) * power(25, n - k, m) % m;
        return ans;
    }
};