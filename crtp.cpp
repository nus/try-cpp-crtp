#include <iostream>
#include <cstdint>
#include <cstdlib>

template <typename T>
class Base {
public:
    void interface(int64_t inc) {
        static_cast<T*>(this)->implementation(inc);
    }
};

class Derived : public Base<Derived> {  
public:
    void implementation(int64_t inc) {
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
