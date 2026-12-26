@base
class Array(Generic[T]):
    data: Final[list[T]]
    length: Final[int]

    def __init__(self, capacity: int):
        assert capacity > 0, "Capacity must be greater than zero"
        self.data = [None] * capacity
        self.length = capacity

    def get(self, index: int) -> T:
        assert index >= 0, "Index cannot be negative"
        assert index < self.length, "Index out of bounds: index exceeds length"
        return self.data[index]

    def set(self, index: int, value: T) -> None:
        assert index >= 0, "Index cannot be negative"
        assert index < self.length, "Index out of bounds: index exceeds length"
        self.data[index] = value
