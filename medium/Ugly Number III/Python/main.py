# Problem: Ugly Number III
# Link to the problem: https://leetcode.com/problems/ugly-number-iii/
class Solution:
    def gcd(self, a: int, b: int) -> int:
        if b == 0:
            return a
        return self.gcd(b, a % b)

    def count(
        self, n: int, a: int, b: int, c: int, lab: int, lbc: int, lac: int, labc: int
    ):
        ans: int = n // a + n // b + n // c - n // lab - n // lbc - n // lac + n // labc
        return ans

    def nthUglyNumber(self, n: int, a: int, b: int, c: int) -> int:
        gab: int = self.gcd(a, b)
        gbc: int = self.gcd(b, c)
        gac: int = self.gcd(a, c)
        lab: int = a * b // gab
        lbc: int = b * c // gbc
        lac: int = a * c // gac
        labc: int = lab * c // self.gcd(lab, c)
        ans: int = 0
        l: int = 1
        r: int = 2000000000
        while l <= r:
            m: int = l + (r - l) // 2
            if self.count(m, a, b, c, lab, lbc, lac, labc) >= n:
                ans = m
                r = m - 1
            else:
                l = m + 1
        return ans
