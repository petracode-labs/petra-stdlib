@base
class ArrayList(Generic[T]):
    container: Final[Array[Array[T]]]
    size: int
    capacity: int

    def __init__(self, initialCapacity: int):
        assert initialCapacity > 0, "Initial capacity must be greater than zero"
        self.container = Array[Array[T]](1)
        self.container.set(0, Array[T](initialCapacity))
        self.size = 0
        self.capacity = initialCapacity

    def add(self, item: T) -> None:
        if self.size == self.capacity:
            self.resize(self.capacity * 2)
        assert self.size < self.capacity, "Pre-write capacity invariant failed"
        self.container.get(0).set(self.size, item)
        self.size += 1

    def get(self, index: int) -> T:
        assert index >= 0, "Pre-condition failure: index cannot be negative"
        assert index < self.size, "Pre-condition failure: index exceeds size bound"
        return self.container.get(0).get(index)

    def set(self, index: int, item: T) -> None:
        assert index >= 0, "Pre-condition failure: index cannot be negative"
        assert index < self.size, "Pre-condition failure: index exceeds size bound"
        self.container.get(0).set(index, item)

    def remove(self, index: int) -> T:
        assert index >= 0, "Pre-condition failure: index cannot be negative"
        assert index < self.size, "Pre-condition failure: index exceeds size bound"
        data: Final[Array[T]] = self.container.get(0)
        removedItem: Final[T] = data.get(index)
        for i in range(index, self.size - 1):
            data.set(i, data.get(i + 1))
        self.size -= 1
        return removedItem

    def size(self) -> int:
        return self.size

    def isEmpty(self) -> bool:
        return self.size == 0

    def resize(self, newCapacity: int) -> None:
        assert newCapacity > self.capacity, "Resize failure: new capacity must exceed current"
        oldData: Final[Array[T]] = self.container.get(0)
        newData: Final[Array[T]] = Array[T](newCapacity)
        for i in range(self.size):
            newData.set(i, oldData.get(i))
        self.container.set(0, newData)
        self.capacity = newCapacity
