// Problem: Apply Discount Every n Orders
// Link to the problem: https://leetcode.com/problems/apply-discount-every-n-orders/
public class Cashier
{
    private Dictionary<int, int> a;
    private int m, k, x;

    public Cashier(int n, int discount, int[] products, int[] prices)
    {
        m = n;
        k = discount;
        x = 0;
        a = new Dictionary<int, int>();
        for (int i = 0; i < products.Length; i++)
        {
            a[products[i]] = prices[i];
        }
    }

    public double GetBill(int[] product, int[] amount)
    {
        x++;
        double ans = 0;
        for (int i = 0; i < product.Length; i++)
        {
            ans += a[product[i]] * amount[i];
        }
        if (x % m == 0)
        {
            ans -= ans * k / 100;
        }
        return ans;
    }
}

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj.GetBill(product,amount);
 */