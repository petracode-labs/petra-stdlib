#include <cassert>

[[base]]
class BaseAlgorithms final {
public:
    static int factorial(int n) {
        if (n <= 0) return 1;
        int result = 1;
        for (int i = 1; i <= n; i++) {
            result *= i;
            assert(result > 0);
        }
        return result;
    }

    static int fibonacci(int n) {
        if (n <= 1) return n;
        int a = 0;
        int b = 1;
        for (int i = 2; i <= n; i++) {
            int temp = a + b;
            assert(temp >= b);
            a = b;
            b = temp;
        }
        assert(b > 0);
        return b;
    }

    static int gcd(int a, int b) {
        assert(a > 0 && b > 0);
        while (b != 0) {
            assert(b > 0);
            int temp = b;
            b = a % b;
            a = temp;
        }
        assert(a > 0);
        return a;
    }

    static bool isPrime(int n) {
        if (n <= 1) return false;
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) return false;
            assert(n % i != 0);
        }
        assert(n > 1);
        return true;
    }
};
