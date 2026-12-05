// Problem: Resulting String After Adjacent Removals
// Link to the problem: https://leetcode.com/problems/resulting-string-after-adjacent-removals/
char *resultingString(char *s)
{
    const int n = strlen(s);
    char *ans = (char *)malloc(n + 1);
    int m = 0;
    for (int i = 0; i < n; i++)
    {
        if (m > 0)
        {
            const int x = abs(ans[m - 1] - s[i]);
            if (x == 1 || x == 25)
            {
                m--;
                continue;
            }
        }
        ans[m] = s[i];
        m++;
    }
    ans[m] = '\0';
    return ans;
}