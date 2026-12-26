#include "ArrayList.hpp"

[[base]]
class ArrayListVerificationUnit final : public VerificationUnit<ArrayList<Object>> {
private:
    const int initialCapacity = 2;
    const ArrayList<Object>* list = new ArrayList<Object>(initialCapacity);
    const Object* element = new Object();
    int index;

public:
    void verifyAdd() {
        list->add(element);
    }

    void verifyGetBoundsValid() {
        if (index >= 0 && index < list->size()) {
            list->get(index);
        }
    }

    void verifyGetBoundsFail() {
        try {
            if (index < 0 || index >= list->size()) {
                list->get(index);
            }
        } catch (AssertionError& e) {}
    }

    void verifySetBoundsValid() {
        if (index >= 0 && index < list->size()) {
            list->set(index, element);
        }
    }

    void verifySetBoundsFail() {
        try {
            if (index < 0 || index >= list->size()) {
                list->set(index, element);
            }
        } catch (AssertionError& e) {}
    }

    void verifyRemoveBoundsValid() {
        if (index >= 0 && index < list->size()) {
            list->remove(index);
        }
    }

    void verifyRemoveBoundsFail() {
        try {
            if (index < 0 || index >= list->size()) {
                list->remove(index);
            }
        } catch (AssertionError& e) {}
    }
};
