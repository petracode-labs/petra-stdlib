#include "BaseAlgorithms.hpp"

[[base]]
class AlgorithmsVerificationUnit final : public VerificationUnit<BaseAlgorithms> {
private:
    const BaseAlgorithms* algorithms = new BaseAlgorithms();
    int n;
    int b;

public:
    void verifyFactorial() {
        if (n >= 0 && n < 17) {
            algorithms->factorial(n);
        }
    }

    void verifyFibonacci() {
        if (n >= 0 && n < 47) {
            algorithms->fibonacci(n);
        }
    }

    void verifyGcd() {
        if (n > 0 && b > 0) {
            algorithms->gcd(n, b);
        }
    }

    void verifyIsPrime() {
        algorithms->isPrime(n);
    }
};
