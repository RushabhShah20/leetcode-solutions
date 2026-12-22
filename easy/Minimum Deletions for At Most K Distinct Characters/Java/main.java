// Problem: Minimum Deletions for At Most K Distinct Characters
// Link to the problem: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/
class Solution {
    public int minDeletion(String s, int k) {
        final int n = s.length();
        int[] a = new int[26];
        for (int i = 0; i < n; i++) {
            a[s.charAt(i) - 'a']++;
        }
        Arrays.sort(a);
        int ans = 0;
        for (int i = 0; i < 26 - k; i++) {
            ans += a[i];
        }
        return ans;
    }
}