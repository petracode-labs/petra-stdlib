#include <cassert>

[[base]]
class IntArray final {
private:
    int* data;
    const int length;

public:
    IntArray(const int capacity) {
        assert(capacity > 0);
        this->data = new int[capacity];
        this->length = capacity;
    }

    int get(const int index) {
        assert(index >= 0);
        assert(index < this->length);
        return this->data[index];
    }

    void set(const int index, const int value) {
        assert(index >= 0);
        assert(index < this->length);
        this->data[index] = value;
    }
};
