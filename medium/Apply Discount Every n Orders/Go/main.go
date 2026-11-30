// Problem: Apply Discount Every n Orders
// Link to the problem: https://leetcode.com/problems/apply-discount-every-n-orders/
type Cashier struct {
	a map[int]int
	m int
	k int
	x int
}

func Constructor(n int, discount int, products []int, prices []int) Cashier {
	var obj Cashier = Cashier{
		a: make(map[int]int),
		m: n,
		k: discount,
		x: 0,
	}
	for i := 0; i < len(products); i++ {
		obj.a[products[i]] = prices[i]
	}
	return obj
}

func (this *Cashier) GetBill(product []int, amount []int) float64 {
	this.x++
	var ans float64 = 0
	for i := 0; i < len(product); i++ {
		ans += float64(this.a[product[i]] * amount[i])
	}
	if this.x%this.m == 0 {
		ans -= ans * float64(this.k) / 100
	}
	return ans
}

/**
 * Your Cashier object will be instantiated and called as such:
 * obj := Constructor(n, discount, products, prices);
 * param_1 := obj.GetBill(product,amount);
 */
