// Problem: Minimum Deletions for At Most K Distinct Characters
// Link to the problem: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/
int comp(const void *a, const void *b)
{
    return (*(int *)a - *(int *)b);
}
int minDeletion(char *s, int k)
{
    const int n = strlen(s);
    int a[26];
    for (int i = 0; i < 26; i++)
    {
        a[i] = 0;
    }
    for (int i = 0; i < n; i++)
    {
        a[s[i] - 'a']++;
    }
    qsort(a, 26, sizeof(a[0]), comp);
    int ans = 0;
    for (int i = 0; i < 26 - k; i++)
    {
        ans += a[i];
    }
    return ans;
}