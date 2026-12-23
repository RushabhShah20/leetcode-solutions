// Problem: Total Appeal of A String
// Link to the problem: https://leetcode.com/problems/total-appeal-of-a-string/
class Solution {
  int appealSum(String s) {
    final int n = s.length;
    List<int> a = new List.filled(26, -1);
    int ans = 0;
    for (int i = 0; i < n; i++) {
      final int x = s.codeUnitAt(i) - 'a'.codeUnitAt(0);
      ans += (n - i) * (i - a[x]);
      a[x] = i;
    }
    return ans;
  }
}
