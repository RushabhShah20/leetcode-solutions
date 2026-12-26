// Problem: Toggle Light Bulbs
// Link to the problem: https://leetcode.com/problems/toggle-light-bulbs/
class Solution {
    public List<Integer> toggleLightBulbs(List<Integer> bulbs) {
        final int n = bulbs.size();
        boolean[] a = new boolean[101];
        for (int i = 0; i < n; i++) {
            a[bulbs.get(i)] = !a[bulbs.get(i)];
        }
        List<Integer> ans = new ArrayList<>();
        for (int i = 1; i <= 100; i++) {
            if (a[i]) {
                ans.add(i);
            }
        }
        return ans;
    }
}