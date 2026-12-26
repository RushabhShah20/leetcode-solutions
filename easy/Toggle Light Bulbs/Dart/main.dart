// Problem: Toggle Light Bulbs
// Link to the problem: https://leetcode.com/problems/toggle-light-bulbs/
class Solution {
  List<int> toggleLightBulbs(List<int> bulbs) {
    final int n = bulbs.length;
    List<bool> a = new List.filled(101, false);
    for (int i = 0; i < n; i++) {
      a[bulbs[i]] = !a[bulbs[i]];
    }
    List<int> ans = new List.empty(growable: true);
    for (int i = 1; i <= 100; i++) {
      if (a[i]) {
        ans.add(i);
      }
    }
    return ans;
  }
}
