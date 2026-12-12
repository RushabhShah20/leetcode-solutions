// Problem: Statistics from a Large Sample
// Link to the problem: https://leetcode.com/problems/statistics-from-a-large-sample/
class Solution
{
public:
    int kth(const unsigned long long k, const vector<int> &count)
    {
        const int n = count.size();
        unsigned long long x = 0;
        for (int i = 0; i < n; i++)
        {
            x += count[i];
            if (x > k)
            {
                return i;
            }
        }
        return 0;
    }
    vector<double> sampleStats(vector<int> &count)
    {
        const int n = count.size();
        vector<double> ans(5);
        for (int i = 0; i < n; i++)
        {
            if (count[i] != 0)
            {
                ans[0] = i;
                break;
            }
        }
        for (int i = n - 1; i >= 0; i--)
        {
            if (count[i] != 0)
            {
                ans[1] = i;
                break;
            }
        }
        unsigned long long sum = 0, total = 0;
        for (int i = 0; i < n; i++)
        {
            sum += (unsigned long long)i * count[i];
            total += count[i];
        }
        ans[2] = ((double)sum / (double)total);
        if (total % 2 == 0)
        {
            const double x = kth((total / 2) - 1, count), y = kth(total / 2, count);
            ans[3] = (x + y) / 2.0;
        }
        else
        {
            ans[3] = (double)kth(total / 2, count);
        }
        ans[4] = max_element(count.begin(), count.end()) - count.begin();
        return ans;
    }
};