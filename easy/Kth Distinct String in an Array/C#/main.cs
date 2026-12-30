// Problem: Kth Distinct String in an Array
// Link to the problem: https://leetcode.com/problems/kth-distinct-string-in-an-array/
public class Solution
{
    public string KthDistinct(string[] arr, int k)
    {
        int n = arr.Length;
        Dictionary<string, int> m = new Dictionary<string, int>();
        for (int i = 0; i < n; i++)
        {
            m.TryGetValue(arr[i], out int x);
            m[arr[i]] = x + 1;
        }
        for (int i = 0; i < n; i++)
        {
            if (m[arr[i]] == 1)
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
}