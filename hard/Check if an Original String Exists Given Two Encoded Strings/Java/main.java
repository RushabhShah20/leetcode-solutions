// Problem: Check if an Original String Exists Given Two Encoded Strings
// Link to the problem: https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/
class Solution {
    public int[][][][] a;

    public boolean dfs(final int i, final int j, final int k, final int l, final String s1, final String s2) {
        if (a[i][j][k][l] != -1) {
            return a[i][j][k][l] == 1;
        }
        final int n = s1.length(), m = s2.length();
        boolean ans = false;
        if (k == 0) {
            if (j == m) {
                ans = i == n && l == 0;
            } else if (Character.isLetter(s2.charAt(j))) {
                if (l == 0 && i != n && Character.isLetter(s1.charAt(i))) {
                    ans = s1.charAt(i) == s2.charAt(j) ? dfs(i + 1, j + 1, 0, 0, s1, s2) : false;
                } else {
                    ans = l >= 1 ? dfs(i, j + 1, 0, l - 1, s1, s2) : dfs(i, j + 1, 1, 1, s1, s2);
                }
            } else {
                int x = 0, p = j;
                while (p < m && Character.isDigit(s2.charAt(p))) {
                    x = 10 * x + (s2.charAt(p) - '0');
                    if ((l >= x && dfs(i, p + 1, 0, l - x, s1, s2)) || (l < x && dfs(i, p + 1, 1, x - l, s1, s2))) {
                        ans = true;
                        break;
                    }
                    p++;
                }
            }
        } else {
            if (i == n) {
                ans = j == m && l == 0;
            } else if (Character.isLetter(s1.charAt(i))) {
                if (l == 0 && j != m && Character.isLetter(s2.charAt(j))) {
                    ans = s1.charAt(i) == s2.charAt(j) ? dfs(i + 1, j + 1, 0, 0, s1, s2) : false;
                } else {
                    ans = l >= 1 ? dfs(i + 1, j, 1, l - 1, s1, s2) : dfs(i + 1, j, 0, 1, s1, s2);
                }
            } else {
                int x = 0, p = i;
                while (p < n && Character.isDigit(s1.charAt(p))) {
                    x = x * 10 + (s1.charAt(p) - '0');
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

    public boolean possiblyEquals(String s1, String s2) {
        final int n = s1.length(), m = s2.length();
        a = new int[n + 1][m + 1][2][1000];
        for (int i = 0; i <= n; i++) {
            for (int j = 0; j <= m; j++) {
                for (int k = 0; k < 2; k++) {
                    for (int l = 0; l < 1000; l++) {
                        a[i][j][k][l] = -1;
                    }
                }
            }
        }
        final boolean ans = dfs(0, 0, 0, 0, s1, s2);
        return ans;
    }
}