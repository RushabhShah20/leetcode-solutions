// Problem: Apply Discount Every n Orders
// Link to the problem: https://leetcode.com/problems/apply-discount-every-n-orders/

typedef struct
{
    int a[201];
    int m;
    int k;
    int x;
} Cashier;

Cashier *cashierCreate(int n, int discount, int *products, int productsSize, int *prices, int pricesSize)
{
    Cashier *obj = (Cashier *)malloc(sizeof(Cashier));
    obj->m = n;
    obj->k = discount;
    obj->x = 0;
    for (int i = 0; i < 201; i++)
    {
        obj->a[i] = 0;
    }
    for (int i = 0; i < productsSize; i++)
    {
        obj->a[products[i]] = prices[i];
    }
    return obj;
}

double cashierGetBill(Cashier *obj, int *product, int productSize, int *amount, int amountSize)
{
    obj->x++;
    double ans = 0;
    for (int i = 0; i < productSize; i++)
    {
        ans += obj->a[product[i]] * amount[i];
    }
    if (obj->x % obj->m == 0)
    {
        ans -= ans * obj->k / 100;
    }
    return ans;
}

void cashierFree(Cashier *obj)
{
    free(obj);
}

/**
 * Your Cashier struct will be instantiated and called as such:
 * Cashier* obj = cashierCreate(n, discount, products, productsSize, prices, pricesSize);
 * double param_1 = cashierGetBill(obj, product, productSize, amount, amountSize);

 * cashierFree(obj);
*/