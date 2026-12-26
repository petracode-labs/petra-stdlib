#include <cassert>
#include "arrays/IntArray.hpp"

[[base]]
class IntStack final {
private:
    IntArray* data;
    int size;
    const int capacity;

public:
    IntStack(const int capacity) {
        assert(capacity > 0);
        this->data = new IntArray(capacity);
        this->size = 0;
        this->capacity = capacity;
    }

    void push(const int item) {
        assert(!isFull());
        assert(this->size >= 0 && this->size < this->capacity);
        this->data->set(this->size, item);
        this->size++;
    }

    int pop() {
        assert(!isEmpty());
        this->size--;
        assert(this->size >= 0);
        return this->data->get(this->size);
    }

    int peek() {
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
