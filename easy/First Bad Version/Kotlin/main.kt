// Problem: First Bad Version
// Link to the problem: https://leetcode.com/problems/first-bad-version/
/* The isBadVersion API is defined in the parent class VersionControl.
      fun isBadVersion(version: Int) : Boolean {} */

class Solution : VersionControl() {
    override fun firstBadVersion(n: Int): Int {
        var l: Int = 1
        var r: Int = n
        while (l < r) {
            val m: Int = l + (r - l) / 2
            if (isBadVersion(m)) {
                r = m
            } else {
                l = m + 1
            }
        }
        return l
    }
}