// Problem: Minimum Deletions for At Most K Distinct Characters
// Link to the problem: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/
public class Solution
{
    public int MinDeletion(string s, int k)
    {
        int n = s.Length;
        int[] a = new int[26];
        for (int i = 0; i < n; i++)
        {
            a[s[i] - 'a']++;
        }
        Array.Sort(a);
        int ans = 0;
        for (int i = 0; i < 26 - k; i++)
        {
            ans += a[i];
        }
        return ans;
    }
}