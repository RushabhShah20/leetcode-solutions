// Problem: Resulting String After Adjacent Removals
// Link to the problem: https://leetcode.com/problems/resulting-string-after-adjacent-removals/
class Solution {
  String resultingString(String s) {
    final int n = s.length;
    final List<String> ans = <String>[];
    for (int i = 0; i < n; i++) {
      if (ans.isNotEmpty) {
        final int x = (ans.last.codeUnitAt(0) - s.codeUnitAt(i)).abs();
        if (x == 1 || x == 25) {
          ans.removeLast();
          continue;
        }
      }
      ans.add(s[i]);
    }
    return ans.join();
  }
}
