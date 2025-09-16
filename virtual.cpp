#include <iostream>
#include <cstdint>
#include <cstdlib>

class Base {
public:
    virtual void interface(int64_t inc) = 0; // Pure virtual function with increment
    virtual ~Base() = default; // Virtual destructor
};

class Derived : public Base {
public:
    void interface(int64_t inc) override {
        count += inc;
    }
    int64_t count = 0;
};

int main(int argc, char* argv[]) {
    int64_t limit = 1000000; // default value
    int64_t inc = 1;         // default increment
    if (argc > 1) {
        limit = std::strtoll(argv[1], nullptr, 10);
    }
    if (argc > 2) {
        inc = std::strtoll(argv[2], nullptr, 10);
    }

    Derived *d = new Derived();
    for (int64_t i = 0; i < limit; i++) {
        d->interface(inc);
    }

    std::cout << d->count << std::endl;

    delete d;
    return 0;
}
