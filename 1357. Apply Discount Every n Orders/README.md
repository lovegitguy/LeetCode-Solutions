# 1357. Apply Discount Every n Orders

## Problem
Implement a `Cashier` class that calculates customer bills and applies a percentage discount to every n-th customer.

## Approach: Hash Map + Counter

- Use an `unordered_map` to store product IDs and their corresponding prices for average O(1) lookups.
- Maintain a customer counter to track the number of orders processed.
- Increment the counter whenever `getBill()` is called.
- Calculate the total bill by multiplying each product's price by its purchased quantity.
- If `count % n == 0`, apply the discount; otherwise, return the original total.

## C++ Solution

```cpp
class Cashier {
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices)
        : n(n), discount(discount) {
        for (int i = 0; i < products.size(); ++i) {
            productToPrice[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        ++count;

        int total = 0;

        for (int i = 0; i < product.size(); ++i) {
            total += productToPrice[product[i]] * amount[i];
        }

        return count % n == 0
            ? total * (1 - discount / 100.0)
            : total;
    }

private:
    const int n;
    const int discount;
    unordered_map<int, int> productToPrice;
    int count = 0;
};
```

## Complexity Analysis

- **Constructor:** O(P), where P is the number of products.
- **getBill():** O(K) per call, where K is the number of products in the current order.
- **Space Complexity:** O(P) for storing product-price mappings.

## Key Learnings

- Used `unordered_map` for efficient product-price lookup.
- Used a class-level counter to maintain state across multiple method calls.
- Used modulo (`count % n == 0`) to identify every n-th customer.
- Used `100.0` to ensure floating-point division when calculating the discount.

## Key Takeaway

Combining a hash map with a stateful counter allows efficient bill calculation and recurring discount application without repeatedly searching the entire product catalog.