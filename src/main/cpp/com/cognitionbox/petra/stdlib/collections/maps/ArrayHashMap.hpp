#include <cassert>
#include "../arrays/Array.hpp"
#include "MapNode.hpp"

[[base]]
template <typename K, typename V>
class ArrayHashMap final {
private:
    Array<MapNode<K, V>>* buckets;
    MapNode<K, V>* sentinel;
    int size;
    const int capacity;

public:
    ArrayHashMap(const int capacity) {
        assert(capacity > 0);
        this->sentinel = new MapNode<K, V>();
        this->buckets = new Array<MapNode<K, V>>(capacity);
        this->size = 0;
        this->capacity = capacity;
        for (int i = 0; i < capacity; i++) {
            this->buckets->set(i, this->sentinel);
        }
    }

private:
    int hash(const K key) {
        const int h = key.hashCode();
        const int index = (h % this->capacity + this->capacity) % this->capacity;
        assert(index >= 0 && index < this->capacity);
        return index;
    }

public:
    void put(const K key, const V value) {
        const int index = hash(key);
        MapNode<K, V>* current = this->buckets->get(index);
        while (!current->isSentinel()) {
            if (current->getKey().equals(key)) {
                current->setValue(value);
                return;
            }
            current = current->getNext();
        }
        const MapNode<K, V>* newHead = new MapNode<K, V>(key, value, this->buckets->get(index));
        this->buckets->set(index, newHead);
        this->size++;
    }

    V get(const K key) {
        const int index = hash(key);
        MapNode<K, V>* current = this->buckets->get(index);
        while (!current->isSentinel()) {
            if (current->getKey().equals(key)) {
                return current->getValue();
            }
            current = current->getNext();
        }
        assert(false);
        return current->getValue();
    }

    void remove(const K key) {
        const int index = hash(key);
        MapNode<K, V>* current = this->buckets->get(index);
        MapNode<K, V>* prev = this->sentinel;
        while (!current->isSentinel()) {
            if (current->getKey().equals(key)) {
                if (prev->isSentinel()) {
                    this->buckets->set(index, current->getNext());
                } else {
                    prev->setNext(current->getNext());
                }
                this->size--;
                return;
            }
            prev = current;
            current = current->getNext();
        }
    }

    bool containsKey(const K key) {
        const int index = hash(key);
        MapNode<K, V>* current = this->buckets->get(index);
        while (!current->isSentinel()) {
            if (current->getKey().equals(key)) {
                return true;
            }
            current = current->getNext();
        }
        return false;
    }

    int size() {
        return this->size;
    }

    bool isEmpty() {
        return this->size == 0;
    }
};
