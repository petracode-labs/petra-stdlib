#include <cassert>
#include "Array.hpp"

[[base]]
template <typename T>
class ArrayList final {
private:
    Array<Array<T>>* container;
    int size;
    int capacity;

public:
    ArrayList(const int initialCapacity) {
        assert(initialCapacity > 0);
        this->container = new Array<Array<T>>(1);
        this->container->set(0, new Array<T>(initialCapacity));
        this->size = 0;
        this->capacity = initialCapacity;
    }

    void add(const T item) {
        if (this->size == this->capacity) {
            resize(this->capacity * 2);
        }
        assert(this->size < this->capacity);
        this->container->get(0)->set(this->size, item);
        this->size++;
    }

    T get(const int index) {
        assert(index >= 0);
        assert(index < this->size);
        return this->container->get(0)->get(index);
    }

    void set(const int index, const T item) {
        assert(index >= 0);
        assert(index < this->size);
        this->container->get(0)->set(index, item);
    }

    T remove(const int index) {
        assert(index >= 0);
        assert(index < this->size);
        const Array<T>* data = this->container->get(0);
        const T removedItem = data->get(index);
        for (int i = index; i < this->size - 1; i++) {
            data->set(i, data->get(i + 1));
        }
        this->size--;
        return removedItem;
    }

    int size() {
        return this->size;
    }

    bool isEmpty() {
        return this->size == 0;
    }

private:
    void resize(const int newCapacity) {
        assert(newCapacity > this->capacity);
        const Array<T>* oldData = this->container->get(0);
        const Array<T>* newData = new Array<T>(newCapacity);
        for (int i = 0; i < this->size; i++) {
            newData->set(i, oldData->get(i));
        }
        this->container->set(0, newData);
        this->capacity = newCapacity;
    }
};
