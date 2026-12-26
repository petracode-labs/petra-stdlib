@base
class AlgorithmsVerificationUnit(VerificationUnit[BaseAlgorithms]):
    algorithms: Final[BaseAlgorithms] = BaseAlgorithms()
    n: int
    b: int

    def verifyFactorial(self) -> None:
        if self.n >= 0 and self.n < 17:
            self.algorithms.factorial(self.n)

    def verifyFibonacci(self) -> None:
        if self.n >= 0 and self.n < 47:
            self.algorithms.fibonacci(self.n)

    def verifyGcd(self) -> None:
        if self.n > 0 and self.b > 0:
            self.algorithms.gcd(self.n, self.b)

    def verifyIsPrime(self) -> None:
        self.algorithms.isPrime(self.n)
