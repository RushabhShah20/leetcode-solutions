// Problem: Reveal Cards In Increasing Order
// Link to the problem: https://leetcode.com/problems/reveal-cards-in-increasing-order/
class Solution
{
public:
    vector<int> deckRevealedIncreasing(vector<int> &deck)
    {
        const int n = deck.size();
        queue<int> q;
        for (int i = 0; i < n; i++)
        {
            q.push(i);
        }
        sort(deck.begin(), deck.end());
        vector<int> ans(n);
        for (int i = 0; i < n; i++)
        {
            ans[q.front()] = deck[i];
            q.pop();
            if (!q.empty())
            {
                q.push(q.front());
                q.pop();
            }
        }
        return ans;
    }
};