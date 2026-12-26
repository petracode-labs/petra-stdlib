#include "maps/ArrayHashMap.hpp"

[[base]]
class ArrayHashMapVerificationUnit final : public VerificationUnit<ArrayHashMap<int, Object>> {
private:
    const int capacity = 3;
    const ArrayHashMap<int, Object>* map = new ArrayHashMap<int, Object>(capacity);
    const Object* value = new Object();
    int key;

public:
    void verifyPutValid() {
        if (key > 0 && key < 10) {
            map->put(key, value);
        }
    }

    void verifyGetValid() {
        if (key > 0 && key < 10 && map->containsKey(key)) {
            map->get(key);
        }
    }

    void verifyGetMissingKeyFail() {
        try {
            if (key > 0 && key < 10 && !map->containsKey(key)) {
                map->get(key);
            }
        } catch (AssertionError& e) {}
    }

    void verifyRemoveValid() {
        if (key > 0 && key < 10) {
            map->remove(key);
        }
    }

    void verifyContainsKeyValid() {
        if (key > 0 && key < 10) {
            map->containsKey(key);
        }
    }
};
