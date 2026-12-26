// Problem: Toggle Light Bulbs
// Link to the problem: https://leetcode.com/problems/toggle-light-bulbs/
class Solution {
    fun toggleLightBulbs(bulbs: List<Int>): List<Int> {
        val n: Int = bulbs.size
        val a: BooleanArray = BooleanArray(101)
        for (i: Int in 0 until n) {
            a[bulbs.get(i)] = !a[bulbs.get(i)]
        }
        val ans: MutableList<Int> = mutableListOf<Int>()
        for (i: Int in 1..100) {
            if (a[i]) {
                ans.add(i)
            }
        }
        return ans
    }
}