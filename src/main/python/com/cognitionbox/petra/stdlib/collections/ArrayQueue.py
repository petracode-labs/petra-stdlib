@base
class ArrayQueue(Generic[T]):
    data: Final[Array[T]]
    head: int
    tail: int
    size: int
    capacity: Final[int]

    def __init__(self, capacity: int):
        assert capacity > 0, "Capacity must be greater than zero"
        self.data = Array[T](capacity)
        self.head = 0
        self.tail = 0
        self.size = 0
        self.capacity = capacity

    def enqueue(self, item: T) -> None:
        assert not self.isFull(), "Protocol failure: queue is full"
        assert self.tail >= 0 and self.tail < self.capacity, "Tail boundary invariant failed"
        self.data.set(self.tail, item)
        self.tail = (self.tail + 1) % self.capacity
        self.size += 1

    def dequeue(self) -> T:
        assert not self.isEmpty(), "Protocol failure: queue is empty"
        assert self.head >= 0 and self.head < self.capacity, "Head boundary invariant failed"
        item: Final[T] = self.data.get(self.head)
        self.head = (self.head + 1) % self.capacity
        self.size -= 1
        return item

    def peek(self) -> T:
        assert not self.isEmpty(), "Protocol failure: queue is empty"
        assert self.head >= 0 and self.head < self.capacity, "Head boundary invariant failed"
        return self.data.get(self.head)

    def size(self) -> int:
        return self.size

    def isEmpty(self) -> bool:
        return self.size == 0

    def isFull(self) -> bool:
        return self.size == self.capacity
