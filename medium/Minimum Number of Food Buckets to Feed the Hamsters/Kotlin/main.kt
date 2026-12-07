// Problem: Minimum Number of Food Buckets to Feed the Hamsters
// Link to the problem: https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/
class Solution {
    fun minimumBuckets(hamsters: String): Int {
        val n: Int = hamsters.length
        var ans: Int = 0
        var i: Int = 0
        while (i < n) {
            if (hamsters[i] == 'H') {
                if (i < n - 1 && hamsters[i + 1] == '.') {
                    ans++
                    i += 2
                } else if (i > 0 && hamsters[i - 1] == '.') {
                    ans++
                } else {
                    return -1
                }
            }
            i++
        }
        return ans;
    }
}