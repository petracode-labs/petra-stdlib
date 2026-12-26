@base
class MapNode(Generic[K, V]):
    keyBox: Final[Array[K]]
    valBox: Final[Array[V]]
    nextBox: Final[Array[MapNode[K, V]]]
    nodeType: int

    def __init__(self, key: K, value: V, next: MapNode[K, V], nodeType: int):
        self.keyBox = Array[K](1)
        self.keyBox.set(0, key)
        self.valBox = Array[V](1)
        self.valBox.set(0, value)
        self.nextBox = Array[MapNode[K, V]](1)
        self.nextBox.set(0, next)
        self.nodeType = nodeType

    def isSentinel(self) -> bool:
        return self.nodeType == 0

    def getKey(self) -> K:
        assert not self.isSentinel(), "Cannot extract key from sentinel node"
        return self.keyBox.get(0)

    def getValue(self) -> V:
        assert not self.isSentinel(), "Cannot extract value from sentinel node"
        return self.valBox.get(0)

    def setValue(self, value: V) -> None:
        assert not self.isSentinel(), "Cannot set value on sentinel node"
        self.valBox.set(0, value)

    def getNext(self) -> MapNode[K, V]:
        return self.nextBox.get(0)

    def setNext(self, next: MapNode[K, V]) -> None:
        self.nextBox.set(0, next)
