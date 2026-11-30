// Problem: Apply Discount Every n Orders
// Link to the problem: https://leetcode.com/problems/apply-discount-every-n-orders/
class Cashier
{
public:
    unordered_map<int, int> a;
    int m, k, x;
    Cashier(int n, int discount, vector<int> &products, vector<int> &prices)
    {
        m = n;
        k = discount;
        x = 0;
        for (int i = 0; i < products.size(); i++)
        {
            a[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount)
    {
        x++;
        double ans = 0;
        for (int i = 0; i < product.size(); i++)
        {
            ans += a[product[i]] * amount[i];
        }
        if (x % m == 0)
        {
            ans -= ans * k / 100;
        }
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */