@base
class ArrayListVerificationUnit(VerificationUnit[ArrayList[Object]]):
    initialCapacity: Final[int] = 2
    list: Final[ArrayList[Object]] = ArrayList[Object](initialCapacity)
    element: Final[Object] = Object()
    index: int

    def verifyAdd(self) -> None:
        self.list.add(self.element)

    def verifyGetBoundsValid(self) -> None:
        if self.index >= 0 and self.index < self.list.size():
            self.list.get(self.index)

    def verifyGetBoundsFail(self) -> None:
        try:
            if self.index < 0 or self.index >= self.list.size():
                self.list.get(self.index)
        except AssertionError as e:
            pass

    def verifySetBoundsValid(self) -> None:
        if self.index >= 0 and self.index < self.list.size():
            self.list.set(self.index, self.element)

    def verifySetBoundsFail(self) -> None:
        try:
            if self.index < 0 or self.index >= self.list.size():
                self.list.set(self.index, self.element)
        except AssertionError as e:
            pass

    def verifyRemoveBoundsValid(self) -> None:
        if self.index >= 0 and self.index < self.list.size():
            self.list.remove(self.index)

    def verifyRemoveBoundsFail(self) -> None:
        try:
            if self.index < 0 or self.index >= self.list.size():
                self.list.remove(self.index)
        except AssertionError as e:
            pass
