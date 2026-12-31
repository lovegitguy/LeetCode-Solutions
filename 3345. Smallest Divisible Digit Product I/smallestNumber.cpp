class Solution {
public:
    int smallestNumber(int n, int t) {
        for (int num = n; num < n + 10; ++num) {
            int prod = 1;
            for (int x = num; x > 0; x /= 10) {
                prod *= x % 10;
            }
            if (prod % t == 0) {
                return num;
            }
        }
        return n;
    }
};
