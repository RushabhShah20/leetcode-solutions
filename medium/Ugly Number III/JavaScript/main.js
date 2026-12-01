// Problem: Ugly Number III
// Link to the problem: https://leetcode.com/problems/ugly-number-iii/
/**
 * @param {number} n
 * @param {number} a
 * @param {number} b
 * @param {number} c
 * @return {number}
 */
var gcd = function (x, y) {
    if (y === 0n) {
        return x;
    }
    return gcd(y, x % y);
};
var count = function (num, a, b, c, lab, lbc, lac, labc) {
    const ans = num / a + num / b + num / c - num / lab - num / lbc - num / lac + num / labc;
    return ans;
};
var nthUglyNumber = function (n, a, b, c) {
    const nB = BigInt(n), aB = BigInt(a), bB = BigInt(b), cB = BigInt(c);
    const gab = gcd(aB, bB), gbc = gcd(bB, cB), gac = gcd(aB, cB);
    const lab = aB * bB / gab, lbc = bB * cB / gbc, lac = aB * cB / gac, labc = lab * cB / gcd(lab, cB);
    let ans = 0n, l = 1n, r = 2000000000n;
    while (l <= r) {
        const m = l + (r - l) / 2n;
        if (count(m, aB, bB, cB, lab, lbc, lac, labc) >= nB) {
            ans = m;
            r = m - 1n;
        } else {
            l = m + 1n;
        }
    }
    return Number(ans);
};