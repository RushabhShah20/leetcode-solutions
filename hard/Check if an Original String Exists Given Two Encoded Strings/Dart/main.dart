// Problem: Check if an Original String Exists Given Two Encoded Strings
// Link to the problem: https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/
class Solution {
  late List<List<List<List<int>>>> a;
  bool isAlpha(String ch) {
    final int code = ch.codeUnitAt(0);
    return (code >= 65 && code <= 90) || (code >= 97 && code <= 122);
  }

  bool isDigit(String ch) {
    final int code = ch.codeUnitAt(0);
    return code >= 48 && code <= 57;
  }

  bool dfs(int i, int j, int k, int l, String s1, String s2) {
    if (a[i][j][k][l] != -1) {
      return a[i][j][k][l] == 1;
    }
    final int n = s1.length, m = s2.length;
    bool ans = false;
    if (k == 0) {
      if (j == m) {
        ans = i == n && l == 0;
      } else if (isAlpha(s2[j])) {
        if (l == 0 && i != n && isAlpha(s1[i])) {
          ans = s1[i] == s2[j] ? dfs(i + 1, j + 1, 0, 0, s1, s2) : false;
        } else {
          ans =
              l >= 1
                  ? dfs(i, j + 1, 0, l - 1, s1, s2)
                  : dfs(i, j + 1, 1, 1, s1, s2);
        }
      } else {
        int x = 0, p = j;
        while (p < m && isDigit(s2[p])) {
          x = 10 * x + (s2.codeUnitAt(p) - '0'.codeUnitAt(0));
          if ((l >= x && dfs(i, p + 1, 0, l - x, s1, s2)) ||
              (l < x && dfs(i, p + 1, 1, x - l, s1, s2))) {
            ans = true;
            break;
          }
          p++;
        }
      }
    } else {
      if (i == n) {
        ans = j == m && l == 0;
      } else if (isAlpha(s1[i])) {
        if (l == 0 && j != m && isAlpha(s2[j])) {
          ans = s1[i] == s2[j] ? dfs(i + 1, j + 1, 0, 0, s1, s2) : false;
        } else {
          ans =
              l >= 1
                  ? dfs(i + 1, j, 1, l - 1, s1, s2)
                  : dfs(i + 1, j, 0, 1, s1, s2);
        }
      } else {
        int x = 0, p = i;
        while (p < n && isDigit(s1[p])) {
          x = x * 10 + (s1.codeUnitAt(p) - '0'.codeUnitAt(0));
          if ((l >= x && dfs(p + 1, j, 1, l - x, s1, s2)) ||
              (l < x && dfs(p + 1, j, 0, x - l, s1, s2))) {
            ans = true;
            break;
          }
          p++;
        }
      }
    }
    a[i][j][k][l] = ans ? 1 : 0;
    return ans;
  }

  bool possiblyEquals(String s1, String s2) {
    final int n = s1.length, m = s2.length;
    a = List<List<List<List<int>>>>.generate(
      n + 1,
      (int _) => List<List<List<int>>>.generate(
        m + 1,
        (int _) =>
            List<List<int>>.generate(2, (int _) => List<int>.filled(1000, -1)),
      ),
    );
    final bool ans = dfs(0, 0, 0, 0, s1, s2);
    return ans;
  }
}
