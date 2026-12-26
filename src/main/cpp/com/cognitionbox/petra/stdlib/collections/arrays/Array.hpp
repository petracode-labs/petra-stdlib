#include <cassert>

[[base]]
template <typename T>
class Array final {
private:
    T* data;
    const int length;

public:
    Array(const int capacity) {
        assert(capacity > 0);
        this->data = new T[capacity];
        this->length = capacity;
    }

    T get(const int index) {
        assert(index >= 0);
        assert(index < this->length);
        return this->data[index];
    }

    void set(const int index, const T value) {
        assert(index >= 0);
        assert(index < this->length);
        this->data[index] = value;
    }
};
