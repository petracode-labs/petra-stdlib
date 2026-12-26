@base
class IntStackVerificationUnit(VerificationUnit[IntStack]):
    capacity: Final[int] = 3
    stack: Final[IntStack] = IntStack(capacity)
    item: int

    def verifyPushValid(self) -> None:
        if not self.stack.isFull():
            self.stack.push(self.item)

    def verifyPushOverflowFail(self) -> None:
        try:
            if self.stack.isFull():
                self.stack.push(self.item)
        except AssertionError as e:
            pass

    def verifyPopValid(self) -> None:
        if not self.stack.isEmpty():
            self.stack.pop()

    def verifyPopUnderflowFail(self) -> None:
        try:
            if self.stack.isEmpty():
                self.stack.pop()
        except AssertionError as e:
            pass

    def verifyPeekValid(self) -> None:
        if not self.stack.isEmpty():
            self.stack.peek()

    def verifyPeekEmptyFail(self) -> None:
        try:
            if self.stack.isEmpty():
                self.stack.peek()
        except AssertionError as e:
            pass
