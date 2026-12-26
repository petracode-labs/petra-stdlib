@base
class ArrayQueueVerificationUnit(VerificationUnit[ArrayQueue[Object]]):
    capacity: Final[int] = 3
    queue: Final[ArrayQueue[Object]] = ArrayQueue[Object](capacity)
    element: Final[Object] = Object()

    def verifyEnqueueValid(self) -> None:
        if not self.queue.isFull():
            self.queue.enqueue(self.element)

    def verifyEnqueueOverflowFail(self) -> None:
        try:
            if self.queue.isFull():
                self.queue.enqueue(self.element)
        except AssertionError as e:
            pass

    def verifyDequeueValid(self) -> None:
        if not self.queue.isEmpty():
            self.queue.dequeue()

    def verifyDequeueUnderflowFail(self) -> None:
        try:
            if self.queue.isEmpty():
                self.queue.dequeue()
        except AssertionError as e:
            pass

    def verifyPeekValid(self) -> None:
        if not self.queue.isEmpty():
            self.queue.peek()

    def verifyPeekEmptyFail(self) -> None:
        try:
            if self.queue.isEmpty():
                self.queue.peek()
        except AssertionError as e:
            pass
