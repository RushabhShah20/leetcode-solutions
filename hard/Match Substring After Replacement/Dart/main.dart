// Problem: Match Substring After Replacement
// Link to the problem: https://leetcode.com/problems/match-substring-after-replacement/
class Solution {
  bool matchReplacement(String s, String sub, List<List<String>> mappings) {
    final int n = s.length, x = sub.length, y = mappings.length;
    final Map<String, Set<String>> m = <String, Set<String>>{};
    for (int i = 0; i < y; i++) {
      final String a = mappings[i][0];
      final String b = mappings[i][1];
      if (!m.containsKey(a)) {
        m[a] = <String>{};
      }
      m[a]!.add(b);
    }
    for (int i = 0; i < n - x + 1; i++) {
      for (int j = 0; j < x; j++) {
        final String a = s[i + j], b = sub[j];
        final Set<String>? k = m[b];
        final bool z = (k != null) && k.contains(a);
        if (a != b && !z) {
          break;
        }
        if (j == x - 1) {
          return true;
        }
      }
    }
    return false;
  }
}
