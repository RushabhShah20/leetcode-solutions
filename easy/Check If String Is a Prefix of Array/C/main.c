// Problem: Check If String Is a Prefix of Array
// Link to the problem: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
bool isPrefixString(char *s, char **words, int wordsSize)
{
    const int n = strlen(s), m = wordsSize;
    int i = 0;
    for (int j = 0; j < m; j++)
    {
        const int x = strlen(words[j]);
        for (int k = 0; k < x; k++)
        {
            if (i < n && words[j][k] == s[i])
            {
                i++;
            }
            else
            {
                return false;
            }
        }
        if (i == n)
        {
            return true;
        }
    }
    return false;
}