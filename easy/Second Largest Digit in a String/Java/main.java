// Problem: Second Largest Digit in a String
// Link to the problem: https://leetcode.com/problems/second-largest-digit-in-a-string/
class Solution {
    public int secondHighest(String s) {
        final int n = s.length();
        int ans = -1, x = -1;
        for (int i = 0; i < n; i++) {
            if (Character.isDigit(s.charAt(i))) {
                final int y = s.charAt(i) - '0';
                if (y > x) {
                    ans = x;
                    x = y;
                } else if (y > ans && y < x) {
                    ans = y;
                }
            }
        }
        return ans;
    }
}