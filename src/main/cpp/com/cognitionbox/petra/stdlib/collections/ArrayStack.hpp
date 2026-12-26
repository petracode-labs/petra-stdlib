#include <cassert>
#include "arrays/Array.hpp"

[[base]]
template <typename T>
class ArrayStack final {
private:
    Array<T>* data;
    int size;
    const int capacity;

public:
    ArrayStack(const int capacity) {
        assert(capacity > 0);
        this->data = new Array<T>(capacity);
        this->size = 0;
        this->capacity = capacity;
    }

    void push(const T item) {
        assert(!isFull());
        assert(this->size >= 0 && this->size < this->capacity);
        this->data->set(this->size, item);
        this->size++;
    }

    T pop() {
        assert(!isEmpty());
        this->size--;
        assert(this->size >= 0);
        return this->data->get(this->size);
    }

    T peek() {
        assert(!isEmpty());
        const int targetIndex = this->size - 1;
        assert(targetIndex >= 0);
        return this->data->get(targetIndex);
    }

    int size() {
        return this->size;
    }

    bool isEmpty() {
        return this->size == 0;
    }

    bool isFull() {
        return this->size == this->capacity;
    }
};
