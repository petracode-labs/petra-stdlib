#include "ResizableArray.hpp"

[[base]]
class ResizableArrayVerificationUnit final : public VerificationUnit<ResizableArray> {
private:
    int capacity;
    int index;

public:
    void verifyAllocate() {
        if (capacity > 0) {
            const ResizableArray* array = new ResizableArray(capacity);
            array->allocate(0);
            assert(array->size() == 1);
        }
    }

    void verifySetGetBounds1() {
        const ResizableArray<int>* array = new ResizableArray(1);
        assert(array->size() == 0);
        while (array->size() < array->capacity()) {
            array->allocate(0);
            assert(array->size() == array->capacity());
        }
        assert(array->size() == array->capacity());
        if (index >= 0 && index < array->size()) {
            array->set(index, 0);
            array->get(index);
        }
    }

    void verifySetGetBounds() {
        if (capacity > 0) {
            const ResizableArray<int>* array = new ResizableArray(capacity);
            assert(array->size() == 0);
            float x = 9.5f;
            while (array->size() < array->capacity()) {
                array->allocate(0);
                x = x + 0.5f;
                assert(array->size() <= array->capacity());
            }
            assert(array->size() == array->capacity() && (x == (array->capacity() * 0.5f) + 9.5));
            if (index >= 0 && index < array->size()) {
                array->set(index, 0);
                array->get(index);
            }
        }
    }

    void verifyGetBounds() {
        if (capacity > 0) {
            const ResizableArray* array = new ResizableArray(capacity);
            assert(array->size() == 0);
            if (array->size() < array->capacity()) {
                array->allocate(0);
            }
            if (index >= 0 && index < array->size()) {
                array->get(index);
            }
            assert(array->size() == 1);
        }
    }

    void verifySetBoundsFail() {
        if (capacity > 0) {
            const ResizableArray* array = new ResizableArray(capacity);
            assert(array->size() == 0);
            bool caught = false;
            try {
                if (index < 0 || index >= array->size()) {
                    array->set(index, 0);
                }
            } catch (AssertionError& e) {
                caught = true;
            }
            assert(caught || array->size() > 0);
        }
    }

    void verifyGetBoundsFail() {
        if (capacity > 0) {
            const ResizableArray* array = new ResizableArray(capacity);
            assert(array->size() == 0);
            bool caught = false;
            try {
                if (index < 0 || index >= array->size()) {
                    array->get(index);
                }
            } catch (AssertionError& e) {
                caught = true;
            }
            assert(caught || array->size() > 0);
        }
    }
};
