// Problem: Ugly Number III
// Link to the problem: https://leetcode.com/problems/ugly-number-iii/
class Solution
{
public:
    long long gcd(const long long a, const long long b)
    {
        if (b == 0)
        {
            return a;
        }
        return gcd(b, a % b);
    }
    long long count(const long long n, const long long a, const long long b, const long long c, const long long lab, const long long lbc, const long long lac, const long long labc)
    {
        const long long ans = n / a + n / b + n / c - n / lab - n / lbc - n / lac + n / labc;
        return ans;
    }
    int nthUglyNumber(int n, int a, int b, int c)
    {
        const long long gab = gcd(a, b), gbc = gcd(b, c), gac = gcd(a, c);
        const long long lab = (long long)a * (long long)b / gab, lbc = (long long)b * (long long)c / gbc, lac = (long long)a * (long long)c / gac, labc = lab * (long long)c / gcd(lab, c);
        long long ans = 0, l = 1, r = 2000000000;
        while (l <= r)
        {
            const long long m = l + (r - l) / 2;
            if (count(m, a, b, c, lab, lbc, lac, labc) >= n)
            {
                ans = m;
                r = m - 1;
            }
            else
            {
                l = m + 1;
            }
        }
        return ans;
    }
};