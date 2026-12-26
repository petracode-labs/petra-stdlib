#include "ArrayQueue.hpp"

[[base]]
class ArrayQueueVerificationUnit final : public VerificationUnit<ArrayQueue<Object>> {
private:
    const int capacity = 3;
    const ArrayQueue<Object>* queue = new ArrayQueue<Object>(capacity);
    const Object* element = new Object();

public:
    void verifyEnqueueValid() {
        if (!queue->isFull()) {
            queue->enqueue(element);
        }
    }

    void verifyEnqueueOverflowFail() {
        try {
            if (queue->isFull()) {
                queue->enqueue(element);
            }
        } catch (AssertionError& e) {}
    }

    void verifyDequeueValid() {
        if (!queue->isEmpty()) {
            queue->dequeue();
        }
    }

    void verifyDequeueUnderflowFail() {
        try {
            if (queue->isEmpty()) {
                queue->dequeue();
            }
        } catch (AssertionError& e) {}
    }

    void verifyPeekValid() {
        if (!queue->isEmpty()) {
            queue->peek();
        }
    }

    void verifyPeekEmptyFail() {
        try {
            if (queue->isEmpty()) {
                queue->peek();
            }
        } catch (AssertionError& e) {}
    }
};
