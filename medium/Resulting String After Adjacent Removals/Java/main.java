// Problem: Resulting String After Adjacent Removals
// Link to the problem: https://leetcode.com/problems/resulting-string-after-adjacent-removals/
class Solution {
    public String resultingString(String s) {
        final int n = s.length();
        StringBuilder ans = new StringBuilder();
        for (int i = 0; i < n; i++) {
            if (ans.length() > 0) {
                final char c = ans.charAt(ans.length() - 1);
                final int x = Math.abs(c - s.charAt(i));
                if (x == 1 || x == 25) {
                    ans.deleteCharAt(ans.length() - 1);
                    continue;
                }
            }
            ans.append(s.charAt(i));
        }
        return ans.toString();
    }
}