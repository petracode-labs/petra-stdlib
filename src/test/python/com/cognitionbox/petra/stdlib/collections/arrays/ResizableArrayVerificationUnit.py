@base
class ResizableArrayVerificationUnit(VerificationUnit[ResizableArray]):
    capacity: int
    index: int

    def verifyAllocate(self) -> None:
        if self.capacity > 0:
            array: Final[ResizableArray] = ResizableArray(self.capacity)
            array.allocate(0)
            assert array.size() == 1

    def verifySetGetBounds1(self) -> None:
        array: Final[ResizableArray[int]] = ResizableArray(1)
        assert array.size() == 0
        while array.size() < array.capacity():
            array.allocate(0)
            assert array.size() == array.capacity()
        assert array.size() == array.capacity()
        if self.index >= 0 and self.index < array.size():
            array.set(self.index, 0)
            array.get(self.index)

    def verifySetGetBounds(self) -> None:
        if self.capacity > 0:
            array: Final[ResizableArray[int]] = ResizableArray(self.capacity)
            assert array.size() == 0
            x: float = 9.5
            while array.size() < array.capacity():
                array.allocate(0)
                x = x + 0.5
                assert array.size() <= array.capacity()
            assert array.size() == array.capacity() and (x == (array.capacity() * 0.5) + 9.5)
            if self.index >= 0 and self.index < array.size():
                array.set(self.index, 0)
                array.get(self.index)

    def verifyGetBounds(self) -> None:
        if self.capacity > 0:
            array: Final[ResizableArray] = ResizableArray(self.capacity)
            assert array.size() == 0
            if array.size() < array.capacity():
                array.allocate(0)
            if self.index >= 0 and self.index < array.size():
                array.get(self.index)
            assert array.size() == 1

    def verifySetBoundsFail(self) -> None:
        if self.capacity > 0:
            array: Final[ResizableArray] = ResizableArray(self.capacity)
            assert array.size() == 0
            caught: bool = False
            try:
                if self.index < 0 or self.index >= array.size():
                    array.set(self.index, 0)
            except AssertionError as e:
                caught = True
            assert caught or array.size() > 0

    def verifyGetBoundsFail(self) -> None:
        if self.capacity > 0:
            array: Final[ResizableArray] = ResizableArray(self.capacity)
            assert array.size() == 0
            caught: bool = False
            try:
                if self.index < 0 or self.index >= array.size():
                    array.get(self.index)
            except AssertionError as e:
                caught = True
            assert caught or array.size() > 0
