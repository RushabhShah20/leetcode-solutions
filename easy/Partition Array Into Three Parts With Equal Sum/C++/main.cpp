// Problem: Partition Array Into Three Parts With Equal Sum
// Link to the problem: https://leetcode.com/problems/partition-array-into-three-parts-with-equal-sum/
class Solution
{
public:
    bool canThreePartsEqualSum(vector<int> &arr)
    {
        const int n = arr.size();
        int x = 0;
        for (int i = 0; i < n; i++)
        {
            x += arr[i];
        }
        if (x % 3 != 0)
        {
            return false;
        }
        int y = 0, z = 0;
        for (int i = 0; i < n; i++)
        {
            y += arr[i];
            if (y == (z + 1) * x / 3)
            {
                z++;
            }
        }
        const bool ans = z >= 3;
        return ans;
    }
};