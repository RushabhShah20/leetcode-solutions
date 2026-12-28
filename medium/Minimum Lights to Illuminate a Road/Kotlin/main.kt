// Problem: Minimum Lights to Illuminate a Road
// Link to the problem: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/
class Solution {
    fun minLights(lights: IntArray): Int {
        val n: Int = lights.size
        var a: IntArray = IntArray(n + 1)
        for (i: Int in 0 until n) {
            if (lights[i] > 0) {
                val l: Int = maxOf(0, i - lights[i])
                val r: Int = minOf(n, i + 1 + lights[i])
                a[l]++
                a[r]--
            }
        }
        a[n]++;
        var ans: Int = 0
        var x: Int = 0
        var y: Int = 0
        for (i: Int in 0..n) {
            x += a[i];
            if (x > 0) {
                if (y > 0) {
                    ans += (y + 2) / 3
                    y = 0
                }
            } else {
                y++
            }
        }
        return ans
    }
}