@base
class BaseAlgorithms:

    @staticmethod
    def factorial(n: int) -> int:
        if n <= 0:
            return 1
        result: int = 1
        for i in range(1, n + 1):
            result *= i
            assert result > 0, "Result must remain strictly positive"
        return result

    @staticmethod
    def fibonacci(n: int) -> int:
        if n <= 1:
            return n
        a: int = 0
        b: int = 1
        for i in range(2, n + 1):
            temp: int = a + b
            assert temp >= b, "Fibonacci sequence must be non-decreasing"
            a = b
            b = temp
        assert b > 0, "Final Fibonacci number for n > 1 must be positive"
        return b

    @staticmethod
    def gcd(a: int, b: int) -> int:
        assert a > 0 and b > 0, "Initial inputs must be positive"
        while b != 0:
            assert b > 0, "Divisor must remain positive during evaluation"
            temp: int = b
            b = a % b
            a = temp
        assert a > 0, "GCD result must be positive"
        return a

    @staticmethod
    def isPrime(n: int) -> bool:
        if n <= 1:
            return False
        i: int = 2
        while i * i <= n:
            if n % i == 0:
                return False
            assert n % i != 0, "Current divisor does not divide n"
            i += 1
        assert n > 1, "Identified primes are strictly greater than 1"
        return True
