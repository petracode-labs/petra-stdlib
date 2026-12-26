#include "../ArrayStack.hpp"

[[base]]
class ArrayStackVerificationUnit final : public VerificationUnit<ArrayStack<Object>> {
private:
    const int capacity = 3;
    const ArrayStack<Object>* stack = new ArrayStack<Object>(capacity);
    const Object* element = new Object();

public:
    void verifyPushValid() {
        if (!stack->isFull()) {
            stack->push(element);
        }
    }

    void verifyPushOverflowFail() {
        try {
            if (stack->isFull()) {
                stack->push(element);
            }
        } catch (AssertionError& e) {}
    }

    void verifyPopValid() {
        if (!stack->isEmpty()) {
            stack->pop();
        }
    }

    void verifyPopUnderflowFail() {
        try {
            if (stack->isEmpty()) {
                stack->pop();
            }
        } catch (AssertionError& e) {}
    }

    void verifyPeekValid() {
        if (!stack->isEmpty()) {
            stack->peek();
        }
    }

    void verifyPeekEmptyFail() {
        try {
            if (stack->isEmpty()) {
                stack->peek();
            }
        } catch (AssertionError& e) {}
    }
};
