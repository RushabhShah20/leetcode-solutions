// Problem: Clumsy Factorial
// Link to the problem: https://leetcode.com/problems/clumsy-factorial/
class Solution
{
public:
    int clumsy(int n)
    {
        if (n <= 2)
        {
            return n;
        }
        if (n <= 4)
        {
            return n + 3;
        }
        if (n % 4 == 1 || n % 4 == 2)
        {
            return n + 2;
        }
        if (n % 4 == 3)
        {
            return n - 1;
        }
        return n + 1;
    }
};