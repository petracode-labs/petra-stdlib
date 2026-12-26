#include "IntArray.hpp"

[[base]]
class IntArrayVerificationUnit final : public VerificationUnit {
private:
    const int capacity = 10;
    const IntArray* array = new IntArray(capacity);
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
