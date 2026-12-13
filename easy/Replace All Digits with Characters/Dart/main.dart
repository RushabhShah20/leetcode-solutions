// Problem: Replace All Digits with Characters
// Link to the problem: https://leetcode.com/problems/replace-all-digits-with-characters/
class Solution {
  String replaceDigits(String s) {
    final int n = s.length;
    final List<int> t = s.codeUnits.toList();
    for (int i = 1; i < n; i += 2) {
      t[i] = t[i] - '0'.codeUnitAt(0) + t[i - 1];
    }
    final String ans = String.fromCharCodes(t);
    return ans;
  }
}
