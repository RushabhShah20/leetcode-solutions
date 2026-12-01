// Problem: Ugly Number III
// Link to the problem: https://leetcode.com/problems/ugly-number-iii/
function gcd(x: bigint, y: bigint): bigint {
    if (y === 0n) {
        return x;
    }
    return gcd(y, x % y);
}
function count(num: bigint, a: bigint, b: bigint, c: bigint, lab: bigint, lbc: bigint, lac: bigint, labc: bigint): bigint {
    const ans: bigint = num / a + num / b + num / c - num / lab - num / lbc - num / lac + num / labc;
    return ans;
}
function nthUglyNumber(n: number, a: number, b: number, c: number): number {
    const nB: bigint = BigInt(n), aB: bigint = BigInt(a), bB: bigint = BigInt(b), cB: bigint = BigInt(c);
    const gab: bigint = gcd(aB, bB), gbc: bigint = gcd(bB, cB), gac: bigint = gcd(aB, cB);
    const lab: bigint = aB * bB / gab, lbc: bigint = bB * cB / gbc, lac: bigint = aB * cB / gac, labc: bigint = lab * cB / gcd(lab, cB);
    let ans: bigint = 0n, l: bigint = 1n, r: bigint = 2000000000n;
    while (l <= r) {
        const m: bigint = l + (r - l) / 2n;
        if (count(m, aB, bB, cB, lab, lbc, lac, labc) >= nB) {
            ans = m;
            r = m - 1n;
        } else {
            l = m + 1n;
        }
    }
    return Number(ans);
};