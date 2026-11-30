// Problem: Apply Discount Every n Orders
// Link to the problem: https://leetcode.com/problems/apply-discount-every-n-orders/
class Cashier {
    private a: Map<number, number>;
    private m: number;
    private k: number;
    private x: number;

    constructor(n: number, discount: number, products: number[], prices: number[]) {
        this.m = n;
        this.k = discount;
        this.x = 0;
        this.a = new Map<number, number>();
        for (let i: number = 0; i < products.length; i++) {
            this.a.set(products[i], prices[i]);
        }
    }

    getBill(product: number[], amount: number[]): number {
        this.x++;
        let ans: number = 0;
        for (let i: number = 0; i < product.length; i++) {
            ans += this.a.get(product[i])! * amount[i];
        }
        if (this.x % this.m === 0) {
            ans -= ans * this.k / 100;
        }
        return ans;
    }
}

/**
 * Your Cashier object will be instantiated and called as such:
 * var obj = new Cashier(n, discount, products, prices)
 * var param_1 = obj.getBill(product,amount)
 */