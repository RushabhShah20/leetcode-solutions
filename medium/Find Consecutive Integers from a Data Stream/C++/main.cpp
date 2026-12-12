// Problem: Find Consecutive Integers from a Data Stream
// Link to the problem: https://leetcode.com/problems/find-consecutive-integers-from-a-data-stream/
class DataStream
{
public:
    int x = 0, y = 0, z = 0;
    DataStream(int value, int k)
    {
        x = value;
        y = k;
    }

    bool consec(int num)
    {
        if (num == x)
        {
            z++;
        }
        else
        {
            z = 0;
        }
        const bool ans = z >= y;
        return ans;
    }
};

/**
 * Your DataStream object will be instantiated and called as such:
 * DataStream* obj = new DataStream(value, k);
 * bool param_1 = obj->consec(num);
 */