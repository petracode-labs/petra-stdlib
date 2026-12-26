@base
class ArrayHashMap(Generic[K, V]):
    buckets: Final[Array[MapNode[K, V]]]
    sentinel: Final[MapNode[K, V]]
    size: int
    capacity: Final[int]

    def __init__(self, capacity: int):
        assert capacity > 0, "Capacity must be greater than zero"
        self.sentinel = MapNode[K, V](None, None, None, 0)
        self.buckets = Array[MapNode[K, V]](capacity)
        self.size = 0
        self.capacity = capacity
        for i in range(capacity):
            self.buckets.set(i, self.sentinel)

    def hash(self, key: K) -> int:
        h: Final[int] = key.hashCode()
        index: Final[int] = (h % self.capacity + self.capacity) % self.capacity
        assert index >= 0 and index < self.capacity, "Hash boundary invariant failed"
        return index

    def put(self, key: K, value: V) -> None:
        index: Final[int] = self.hash(key)
        current: MapNode[K, V] = self.buckets.get(index)
        while not current.isSentinel():
            if current.getKey().equals(key):
                current.setValue(value)
                return
            current = current.getNext()
        newHead: Final[MapNode[K, V]] = MapNode[K, V](key, value, self.buckets.get(index), 1)
        self.buckets.set(index, newHead)
        self.size += 1

    def get(self, key: K) -> V:
        index: Final[int] = self.hash(key)
        current: MapNode[K, V] = self.buckets.get(index)
        while not current.isSentinel():
            if current.getKey().equals(key):
                return current.getValue()
            current = current.getNext()
        assert False, "Key not found in map"
        return current.getValue()

    def remove(self, key: K) -> None:
        index: Final[int] = self.hash(key)
        current: MapNode[K, V] = self.buckets.get(index)
        prev: MapNode[K, V] = self.sentinel
        while not current.isSentinel():
            if current.getKey().equals(key):
                if prev.isSentinel():
                    self.buckets.set(index, current.getNext())
                else:
                    prev.setNext(current.getNext())
                self.size -= 1
                return
            prev = current
            current = current.getNext()

    def containsKey(self, key: K) -> bool:
        index: Final[int] = self.hash(key)
        current: MapNode[K, V] = self.buckets.get(index)
        while not current.isSentinel():
            if current.getKey().equals(key):
                return True
            current = current.getNext()
        return False

    def size(self) -> int:
        return self.size

    def isEmpty(self) -> bool:
        return self.size == 0
