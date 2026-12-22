// Problem: Minimum Deletions for At Most K Distinct Characters
// Link to the problem: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/
class Solution {
  int minDeletion(String s, int k) {
    final int n = s.length;
    List<int> a = new List.filled(26, 0);
    for (int i = 0; i < n; i++) {
      a[s.codeUnitAt(i) - 'a'.codeUnitAt(0)]++;
    }
    a.sort();
    int ans = 0;
    for (int i = 0; i < 26 - k; i++) {
      ans += a[i];
    }
    return ans;
  }
}
