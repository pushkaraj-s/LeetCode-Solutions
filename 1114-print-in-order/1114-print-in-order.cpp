#include <thread>

class Foo {
private:
    // A starts unlocked {1}; B and C start locked {0}
    binary_semaphore semA{1};
    binary_semaphore semB{0};
    binary_semaphore semC{0};

public:
    Foo() {
        
    }

    

    void first(function<void()> printFirst) {
        semA.acquire();
        // printFirst() outputs "first". Do not change or remove this line.
        printFirst();
        semB.release();
    }

    void second(function<void()> printSecond) {
        semB.acquire();
        // printSecond() outputs "second". Do not change or remove this line.
        printSecond();
        semC.release();
    }

    void third(function<void()> printThird) {
        semC.acquire();
        // printThird() outputs "third". Do not change or remove this line.
        printThird();
        semA.release();
    }
};