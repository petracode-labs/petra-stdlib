#include "Array.hpp"

[[base]]
class ArrayVerificationUnit final : public VerificationUnit<Array> {
private:
    const int capacity = 10;
    const Array* array = new Array(capacity);
    int index;

public:
    void verifySetBounds() {
        if (index >= 0 && index < capacity) {
            array->set(index, 0);
        }
    }

    void verifySetBoundsFail() {
        try {
            if (index < 0 || index >= capacity) {
                array->set(index, 0);
            }
        } catch (AssertionError& e) {}
    }

    void verifyGetBounds() {
        if (index >= 0 && index < capacity) {
            array->get(index);
        }
    }
};
