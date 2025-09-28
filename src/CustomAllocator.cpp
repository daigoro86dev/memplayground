#include "CustomAllocator.hpp"
#include <iostream>
#include <cstdlib>

struct Tracked
{
    int value;
    void *operator new(std::size_t sz)
    {
        void *p = std::malloc(sz);
        std::cout << "[custom new] Allocating " << sz << " bytes at " << p << "\n";
        return p;
    }
    void operator delete(void *p)
    {
        std::cout << "[custom delete] Freeing memory at " << p << "\n";
        std::free(p);
    }
};

void CustomAllocator::run()
{
    Tracked *t = new Tracked();
    t->value = 123;
    std::cout << "Tracked value = " << t->value << "\n";
    delete t;
}
