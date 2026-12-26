@base
class ArrayHashMapVerificationUnit(VerificationUnit[ArrayHashMap[int, Object]]):
    capacity: Final[int] = 3
    map: Final[ArrayHashMap[int, Object]] = ArrayHashMap[int, Object](capacity)
    value: Final[Object] = Object()
    key: int

    def verifyPutValid(self) -> None:
        if self.key > 0 and self.key < 10:
            self.map.put(self.key, self.value)

    def verifyGetValid(self) -> None:
        if self.key > 0 and self.key < 10 and self.map.containsKey(self.key):
            self.map.get(self.key)

    def verifyGetMissingKeyFail(self) -> None:
        try:
            if self.key > 0 and self.key < 10 and not self.map.containsKey(self.key):
                self.map.get(self.key)
        except AssertionError as e:
            pass

    def verifyRemoveValid(self) -> None:
        if self.key > 0 and self.key < 10:
            self.map.remove(self.key)

    def verifyContainsKeyValid(self) -> None:
        if self.key > 0 and self.key < 10:
            self.map.containsKey(self.key)
