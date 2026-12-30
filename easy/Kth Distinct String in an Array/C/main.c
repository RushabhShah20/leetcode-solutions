// Problem: Kth Distinct String in an Array
// Link to the problem: https://leetcode.com/problems/kth-distinct-string-in-an-array/
char *kthDistinct(char **arr, int arrSize, int k)
{
    const int n = arrSize;
    int m[n > 0 ? n : 1];
    for (int i = 0; i < n; i++)
    {
        m[i] = 0;
        for (int j = 0; j < n; j++)
        {
            if (strcmp(arr[i], arr[j]) == 0)
            {
                m[i]++;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (m[i] == 1)
        {
            k--;
        }
        if (k == 0)
        {
            return arr[i];
        }
    }
    return "";
}