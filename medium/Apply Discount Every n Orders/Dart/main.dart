// Problem: Apply Discount Every n Orders
// Link to the problem: https://leetcode.com/problems/apply-discount-every-n-orders/
class Cashier {
  final Map<int, int> a = <int, int>{};
  final int m;
  final int k;
  int x = 0;

  Cashier(int n, int discount, List<int> products, List<int> prices)
    : m = n,
      k = discount {
    for (int i = 0; i < products.length; i++) {
      a[products[i]] = prices[i];
    }
  }

  double getBill(List<int> product, List<int> amount) {
    x++;
    double ans = 0.0;
    for (int i = 0; i < product.length; i++) {
      ans += a[product[i]]! * amount[i];
    }
    if (x % m == 0) {
      ans -= ans * k / 100;
    }
    return ans;
  }
}

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier obj = Cashier(n, discount, products, prices);
 * double param1 = obj.getBill(product,amount);
 */
