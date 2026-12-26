@base
class IntArrayVerificationUnit(VerificationUnit):
    capacity: Final[int] = 10
    array: Final[IntArray] = IntArray(capacity)
    index: int

    def verifySetBounds(self) -> None:
        if self.index >= 0 and self.index < self.capacity:
            self.array.set(self.index, 0)

    def verifySetBoundsFail(self) -> None:
        try:
            if self.index < 0 or self.index >= self.capacity:
                self.array.set(self.index, 0)
        except AssertionError as e:
            pass

    def verifyGetBounds(self) -> None:
        if self.index >= 0 and self.index < self.capacity:
            self.array.get(self.index)
