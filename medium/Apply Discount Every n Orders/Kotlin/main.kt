// Problem: Apply Discount Every n Orders
// Link to the problem: https://leetcode.com/problems/apply-discount-every-n-orders/
class Cashier(n: Int, discount: Int, products: IntArray, prices: IntArray) {
    private val a: HashMap<Int, Int> = HashMap<Int, Int>()
    private val m: Int = n
    private val k: Int = discount
    private var x: Int = 0

    init {
        for (i: Int in products.indices) {
            a[products[i]] = prices[i]
        }
    }

    fun getBill(product: IntArray, amount: IntArray): Double {
        x++
        var ans: Double = 0.0
        for (i: Int in product.indices) {
            ans += a[product[i]]!! * amount[i]
        }
        if (x % m == 0) {
            ans -= ans * k / 100
        }
        return ans
    }

}

/**
 * Your Cashier object will be instantiated and called as such:
 * var obj = Cashier(n, discount, products, prices)
 * var param_1 = obj.getBill(product,amount)
 */