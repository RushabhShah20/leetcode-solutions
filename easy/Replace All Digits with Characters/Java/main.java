// Problem: Replace All Digits with Characters
// Link to the problem: https://leetcode.com/problems/replace-all-digits-with-characters/
class Solution {
    public String replaceDigits(String s) {
        final int n = s.length();
        char[] t = s.toCharArray();
        for (int i = 1; i < n; i += 2) {
            t[i] = (char) (t[i] - '0' + t[i - 1]);
        }
        final String ans = new String(t);
        return ans;
    }
}