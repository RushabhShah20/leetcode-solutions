// Problem: Total Appeal of A String
// Link to the problem: https://leetcode.com/problems/total-appeal-of-a-string/
class Solution {
    public long appealSum(String s) {
        final int n = s.length();
        int[] a = new int[26];
        for (int i = 0; i < 26; i++) {
            a[i] = -1;
        }
        long ans = 0;
        for (int i = 0; i < n; i++) {
            final int x = s.charAt(i) - 'a';
            ans += (long) (n - i) * (i - a[x]);
            a[x] = i;
        }
        return ans;
    }
}