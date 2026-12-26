#include <cassert>
#include "Array.hpp"

[[base]]
template <typename T>
class ResizableArray final {
private:
    Array<Array<T>>* container;
    int size;
    int capacity;

public:
    ResizableArray(const int initialCapacity) {
        assert(initialCapacity > 0);
        this->container = new Array<Array<T>>(1);
        this->container->set(0, new Array<T>(initialCapacity));
        this->size = 0;
        this->capacity = initialCapacity;
    }

    int size() { return this->size; }
    int capacity() { return this->capacity; }
    int remainingCapacity() { return this->capacity - this->size; }
    bool isEmpty() { return this->size == 0; }
    bool isFull() { return this->size == this->capacity; }
    bool needsResize() { return this->size >= this->capacity; }

    bool needsResizeFor(const int additionalElements) {
        assert(additionalElements >= 0);
        return additionalElements > (this->capacity - this->size);
    }

    void resize(const int newCapacity) {
        assert(newCapacity > this->capacity);
        assert(newCapacity >= this->size);
        const Array<T>* oldData = this->container->get(0);
        const Array<T>* newData = new Array<T>(newCapacity);
        for (int i = 0; i < this->size; i++) {
            newData->set(i, oldData->get(i));
        }
        this->container->set(0, newData);
        this->capacity = newCapacity;
    }

    void ensureCapacity(const int minCapacity) {
        assert(minCapacity > 0);
        if (minCapacity > this->capacity) {
            int target = this->capacity * 2;
            if (target < minCapacity) {
                target = minCapacity;
            }
            resize(target);
        }
    }

    int allocate(const T item) {
        if (needsResize()) {
            resize(this->capacity * 2);
        }
        assert(this->size < this->capacity);
        const int index = this->size;
        const Array<T>* data = this->container->get(0);
        data->set(index, item);
        this->container->set(0, data);
        this->size++;
        return index;
    }

    T get(const int index) {
        assert(index >= 0);
        assert(index < this->size);
        const Array<T>* data = this->container->get(0);
        return data->get(index);
    }

    void set(const int index, const T item) {
        assert(index >= 0);
        assert(index < this->size);
        const Array<T>* data = this->container->get(0);
        data->set(index, item);
        this->container->set(0, data);
    }
};
