#include <cassert>
#include "../arrays/Array.hpp"

[[base]]
template <typename K, typename V>
class MapNode final {
private:
    Array<K>* keyBox;
    Array<V>* valBox;
    Array<MapNode<K, V>>* nextBox;
    int nodeType;

public:
    MapNode() {
        this->keyBox = new Array<K>(1);
        this->valBox = new Array<V>(1);
        this->nextBox = new Array<MapNode<K, V>>(1);
        this->nodeType = 0;
    }

    MapNode(const K key, const V value, const MapNode<K, V>* next) {
        this->keyBox = new Array<K>(1);
        this->keyBox->set(0, key);
        this->valBox = new Array<V>(1);
        this->valBox->set(0, value);
        this->nextBox = new Array<MapNode<K, V>>(1);
        this->nextBox->set(0, next);
        this->nodeType = 1;
    }

    bool isSentinel() {
        return this->nodeType == 0;
    }

    K getKey() {
        assert(!isSentinel());
        return this->keyBox->get(0);
    }

    V getValue() {
        assert(!isSentinel());
        return this->valBox->get(0);
    }

    void setValue(const V value) {
        assert(!isSentinel());
        this->valBox->set(0, value);
    }

    MapNode<K, V>* getNext() {
        return this->nextBox->get(0);
    }

    void setNext(const MapNode<K, V>* next) {
        this->nextBox->set(0, next);
    }
};
