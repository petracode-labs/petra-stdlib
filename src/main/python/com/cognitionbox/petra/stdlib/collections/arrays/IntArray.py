@base
class IntArray:
    data: Final[list[int]]
    length: Final[int]

    def __init__(self, capacity: int):
        assert capacity > 0, "Capacity must be greater than zero"
        self.data = [0] * capacity
        self.length = capacity

    def get(self, index: int) -> int:
        assert index >= 0, "Index cannot be negative"
        assert index < self.length, "Index out of bounds: index exceeds length"
        return self.data[index]

    def set(self, index: int, value: int) -> None:
        assert index >= 0, "Index cannot be negative"
        assert index < self.length, "Index out of bounds: index exceeds length"
        self.data[index] = value
