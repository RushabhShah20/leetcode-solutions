// Problem: Check If String Is a Prefix of Array
// Link to the problem: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
class Solution {
    public boolean isPrefixString(String s, String[] words) {
        final int n = s.length(), m = words.length;
        int i = 0;
        for (int j = 0; j < m; j++) {
            final int x = words[j].length();
            for (int k = 0; k < x; k++) {
                if (i < n && words[j].charAt(k) == s.charAt(i)) {
                    i++;
                } else {
                    return false;
                }
            }
            if (i == n) {
                return true;
            }
        }
        return false;
    }
}