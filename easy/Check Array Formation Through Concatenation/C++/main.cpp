// Problem: Check Array Formation Through Concatenation
// Link to the problem: https://leetcode.com/problems/check-array-formation-through-concatenation/
class Solution
{
public:
    bool canFormArray(vector<int> &arr, vector<vector<int>> &pieces)
    {
        const int n = arr.size(), k = pieces.size();
        map<int, vector<int>> m;
        for (int i = 0; i < k; i++)
        {
            m[pieces[i][0]] = pieces[i];
        }
        int i = 0;
        while (i < n)
        {
            if (m.count(arr[i]) == 0)
            {
                return false;
            }
            vector<int> b = m[arr[i]];
            const int p = b.size();
            for (int j = 0; j < p; j++)
            {
                if (arr[i] != b[j])
                {
                    return false;
                }
                i++;
            }
        }
        return true;
    }
};