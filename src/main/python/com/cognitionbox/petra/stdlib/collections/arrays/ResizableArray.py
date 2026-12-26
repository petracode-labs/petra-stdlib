@base
class ResizableArray(Generic[T]):
    container: Final[Array[Array[T]]]
    size: int
    capacity: int

    def __init__(self, initialCapacity: int):
        assert initialCapacity > 0, "Initial capacity must be greater than zero"
        self.container = Array[Array[T]](1)
        self.container.set(0, Array[T](initialCapacity))
        self.size = 0
        self.capacity = initialCapacity

    def size(self) -> int:
        return self.size

    def capacity(self) -> int:
        return self.capacity

    def remainingCapacity(self) -> int:
        return self.capacity - self.size

    def isEmpty(self) -> bool:
        return self.size == 0

    def isFull(self) -> bool:
        return self.size == self.capacity

    def needsResize(self) -> bool:
        return self.size >= self.capacity

    def needsResizeFor(self, additionalElements: int) -> bool:
        assert additionalElements >= 0, "Additional elements cannot be negative"
        return additionalElements > (self.capacity - self.size)

    def resize(self, newCapacity: int) -> None:
        assert newCapacity > self.capacity, "New capacity must exceed current capacity"
        assert newCapacity >= self.size, "New capacity cannot truncate existing elements"
        oldData: Final[Array[T]] = self.container.get(0)
        newData: Final[Array[T]] = Array[T](newCapacity)
        for i in range(self.size):
            newData.set(i, oldData.get(i))
        self.container.set(0, newData)
        self.capacity = newCapacity

    def ensureCapacity(self, minCapacity: int) -> None:
        assert minCapacity > 0, "Minimum capacity must be greater than zero"
        if minCapacity > self.capacity:
            target: int = self.capacity * 2
            if target < minCapacity:
                target = minCapacity
            self.resize(target)

    def allocate(self, item: T) -> int:
        if self.needsResize():
            self.resize(self.capacity * 2)
        assert self.size < self.capacity, "Pre-write capacity invariant failed"
        index: Final[int] = self.size
        data: Final[Array[T]] = self.container.get(0)
        data.set(index, item)
        self.container.set(0, data)
        self.size += 1
        return index

    def get(self, index: int) -> T:
        assert index >= 0, "Pre-condition failure: index cannot be negative"
        assert index < self.size, "Pre-condition failure: index exceeds size bound"
        data: Final[Array[T]] = self.container.get(0)
        return data.get(index)

    def set(self, index: int, item: T) -> None:
        assert index >= 0, "Pre-condition failure: index cannot be negative"
        assert index < self.size, "Pre-condition failure: index exceeds size bound"
        data: Final[Array[T]] = self.container.get(0)
        data.set(index, item)
        self.container.set(0, data)
