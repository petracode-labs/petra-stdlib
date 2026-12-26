@base
class ArrayStackVerificationUnit(VerificationUnit[ArrayStack[Object]]):
    capacity: Final[int] = 3
    stack: Final[ArrayStack[Object]] = ArrayStack[Object](capacity)
    element: Final[Object] = Object()

    def verifyPushValid(self) -> None:
        if not self.stack.isFull():
            self.stack.push(self.element)

    def verifyPushOverflowFail(self) -> None:
        try:
            if self.stack.isFull():
                self.stack.push(self.element)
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
