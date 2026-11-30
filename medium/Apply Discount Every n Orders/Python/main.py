# Problem: Apply Discount Every n Orders
# Link to the problem: https://leetcode.com/problems/apply-discount-every-n-orders/
class Cashier:
    def __init__(self, n: int, discount: int, products: list[int], prices: list[int]):
        self.a: dict[int, int] = {}
        self.m: int = n
        self.k: int = discount
        self.x: int = 0
        i: int
        for i in range(len(products)):
            self.a[products[i]] = prices[i]

    def getBill(self, product: list[int], amount: list[int]) -> float:
        self.x += 1
        ans: float = 0.0
        i: int
        for i in range(len(product)):
            ans += self.a[product[i]] * amount[i]
        if self.x % self.m == 0:
            ans -= ans * self.k / 100
        return ans


# Your Cashier object will be instantiated and called as such:
# obj = Cashier(n, discount, products, prices)
# param_1 = obj.getBill(product,amount)
