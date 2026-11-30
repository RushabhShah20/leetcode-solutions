// Problem: Apply Discount Every n Orders
// Link to the problem: https://leetcode.com/problems/apply-discount-every-n-orders/
class Cashier {
    private Map<Integer, Integer> a;
    private int m, k, x;

    public Cashier(int n, int discount, int[] products, int[] prices) {
        m = n;
        k = discount;
        x = 0;
        a = new HashMap<Integer, Integer>();
        for (int i = 0; i < products.length; i++) {
            a.put(products[i], prices[i]);
        }
    }

    public double getBill(int[] product, int[] amount) {
        x++;
        double ans = 0;
        for (int i = 0; i < product.length; i++) {
            ans += a.get(product[i]) * amount[i];
        }
        if (x % m == 0) {
            ans -= ans * k / 100;
        }
        return ans;
    }
}

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj.getBill(product,amount);
 */