#include <cassert>
#include "arrays/Array.hpp"

[[base]]
template <typename T>
class ArrayQueue final {
private:
    Array<T>* data;
    int head;
    int tail;
    int size;
    const int capacity;

public:
    ArrayQueue(const int capacity) {
        assert(capacity > 0);
        this->data = new Array<T>(capacity);
        this->head = 0;
        this->tail = 0;
        this->size = 0;
        this->capacity = capacity;
    }

    void enqueue(const T item) {
        assert(!isFull());
        assert(this->tail >= 0 && this->tail < this->capacity);
        this->data->set(this->tail, item);
        this->tail = (this->tail + 1) % this->capacity;
        this->size++;
    }

    T dequeue() {
        assert(!isEmpty());
        assert(this->head >= 0 && this->head < this->capacity);
        const T item = this->data->get(this->head);
        this->head = (this->head + 1) % this->capacity;
        this->size--;
        return item;
    }

    T peek() {
        assert(!isEmpty());
        assert(this->head >= 0 && this->head < this->capacity);
        return this->data->get(this->head);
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
