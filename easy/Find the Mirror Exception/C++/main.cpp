// Problem: Find the Mirror Exception
// Link to the problem: https://leetcode.com/problems/find-the-mirror-exception/
class Solution
{
public:
    int findMirrorException(vector<int> &nums)
    {
        const int n = nums.size();
        for (int i = 0; i < n; i++)
        {
            bool z = false;
            int x = nums[i], y = 0;
            while (x > 0)
            {
                y = y * 10 + x % 10;
                x /= 10;
            }
            for (int j = 0; j < n; j++)
            {
                if (nums[i] == y)
                {
                    z = true;
                    break;
                }
            }
            if (!z)
            {
                return nums[i];
            }
        }
        return -1;
    }
};