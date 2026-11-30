// Problem: Apply Discount Every n Orders
// Link to the problem: https://leetcode.com/problems/apply-discount-every-n-orders/
use std::collections::HashMap;
struct Cashier {
a: HashMap<i32, i32>, 
    m: i32,               
    k: i32,               
    x: i32,
}


/** 
 * `&self` means the method takes an immutable reference.
 * If you need a mutable reference, change it to `&mut self` instead.
 */
impl Cashier {

    fn new(n: i32, discount: i32, products: Vec<i32>, prices: Vec<i32>) -> Self {
        let mut a: HashMap<i32, i32> = HashMap::new();
        for i in 0..products.len() {
            a.insert(products[i], prices[i]);
        }
        Cashier {
            a,
            m: n,
            k: discount,
            x: 0,
        }
    }
    
    fn get_bill(&mut self, product: Vec<i32>, amount: Vec<i32>) -> f64 {
        self.x += 1;
        let mut ans: f64 = 0.0;
        for i in 0..product.len() {
            ans += (self.a[&product[i]] * amount[i]) as f64;
        }
        if self.x % self.m == 0 {
            ans -= ans * (self.k as f64) / 100.0;
        }
        return ans;
    }
}

/**
 * Your Cashier object will be instantiated and called as such:
 * let obj = Cashier::new(n, discount, products, prices);
 * let ret_1: f64 = obj.get_bill(product, amount);
 */