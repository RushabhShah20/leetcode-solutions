// Problem: Subsequence After One Replacement
// Link to the problem: https://leetcode.com/problems/subsequence-after-one-replacement/
class Solution {
    public boolean canMakeSubsequence(String s, String t) {
        final int n = s.length(), m = t.length();
        if (n > m) {
            return false;
        }
        int j = 0, k = 0;
        for (int i = 0; i < m; i++) {
            if (s.charAt(j) == t.charAt(i)) {
                j++;
            }
            j = Math.max(j, k + 1);
            if (s.charAt(k) == t.charAt(i)) {
                k++;
            }
            if (j == n || k == n) {
                return true;
            }
        }
        return false;
    }
}