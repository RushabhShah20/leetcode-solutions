// Problem: Ugly Number III
// Link to the problem: https://leetcode.com/problems/ugly-number-iii/
class Solution {
  int gcd(final int a, final int b) {
    if (b == 0) {
      return a;
    }
    return gcd(b, a % b);
  }

  int count(
    final int n,
    final int a,
    final int b,
    final int c,
    final int lab,
    final int lbc,
    final int lac,
    final int labc,
  ) {
    final int ans =
        n ~/ a + n ~/ b + n ~/ c - n ~/ lab - n ~/ lbc - n ~/ lac + n ~/ labc;
    return ans;
  }

  int nthUglyNumber(int n, int a, int b, int c) {
    final int gab = gcd(a, b), gbc = gcd(b, c), gac = gcd(a, c);
    final int lab = a * b ~/ gab,
        lbc = b * c ~/ gbc,
        lac = a * c ~/ gac,
        labc = lab * c ~/ gcd(lab, c);
    int ans = 0, l = 1, r = 2000000000;
    while (l <= r) {
      final int m = l + (r - l) ~/ 2;
      if (count(m, a, b, c, lab, lbc, lac, labc) >= n) {
        ans = m;
        r = m - 1;
      } else {
        l = m + 1;
      }
    }
    return ans;
  }
}
