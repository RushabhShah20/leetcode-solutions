// Problem: Apply Discount Every n Orders
// Link to the problem: https://leetcode.com/problems/apply-discount-every-n-orders/
/**
 * @param {number} n
 * @param {number} discount
 * @param {number[]} products
 * @param {number[]} prices
 */
var Cashier = function (n, discount, products, prices) {
    this.a = new Map();
    this.m = n;
    this.k = discount;
    this.x = 0;
    for (let i = 0; i < products.length; i++) {
        this.a.set(products[i], prices[i]);
    }
};

/** 
 * @param {number[]} product 
 * @param {number[]} amount
 * @return {number}
 */
Cashier.prototype.getBill = function (product, amount) {
    this.x++;
    let ans = 0;
    for (let i = 0; i < product.length; i++) {
        ans += this.a.get(product[i]) * amount[i];
    }
    if (this.x % this.m === 0) {
        ans -= ans * this.k / 100;
    }
    return ans;
};

/** 
 * Your Cashier object will be instantiated and called as such:
 * var obj = new Cashier(n, discount, products, prices)
 * var param_1 = obj.getBill(product,amount)
 */