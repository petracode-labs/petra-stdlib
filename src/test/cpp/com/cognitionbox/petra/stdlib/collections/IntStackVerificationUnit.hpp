#include "IntStack.hpp"

[[base]]
class IntStackVerificationUnit final : public VerificationUnit<IntStack> {
private:
    const int capacity = 3;
    const IntStack* stack = new IntStack(capacity);
    int item;

public:
    void verifyPushValid() {
        if (!stack->isFull()) {
            stack->push(item);
        }
    }

    void verifyPushOverflowFail() {
        try {
            if (stack->isFull()) {
                stack->push(item);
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
