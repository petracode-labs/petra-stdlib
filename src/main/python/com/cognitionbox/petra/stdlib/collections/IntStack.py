@base
class IntStack:
    data: Final[IntArray]
    size: int
    capacity: Final[int]

    def __init__(self, capacity: int):
        assert capacity > 0, "Capacity must be greater than zero"
        self.data = IntArray(capacity)
        self.size = 0
        self.capacity = capacity

    def push(self, item: int) -> None:
        assert not self.isFull(), "Protocol failure: stack is full"
        assert self.size >= 0 and self.size < self.capacity, "Boundary invariant failed"
        self.data.set(self.size, item)
        self.size += 1

    def pop(self) -> int:
        assert not self.isEmpty(), "Protocol failure: stack is empty"
        self.size -= 1
        assert self.size >= 0, "Boundary invariant failed"
        return self.data.get(self.size)

    def peek(self) -> int:
        assert not self.isEmpty(), "Protocol failure: stack is empty"
        targetIndex: Final[int] = self.size - 1
        assert targetIndex >= 0, "Boundary invariant failed"
        return self.data.get(targetIndex)

    def size(self) -> int:
        return self.size

    def isEmpty(self) -> bool:
        return self.size == 0

    def isFull(self) -> bool:
        return self.size == self.capacity
