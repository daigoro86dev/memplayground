#include "ObjectModelDemo.hpp"
#include <iostream>
#include <cstddef>

struct A
{
    int x;
    char y;
};

struct B
{
    virtual void foo() {}
    int z;
};

void ObjectModelDemo::run()
{
    std::cout << "Class A size: " << sizeof(A) << " bytes\n";
    std::cout << "Class B size (with vtable): " << sizeof(B) << " bytes\n";
    std::cout << "Offset of A::x: " << offsetof(A, x) << "\n";
    std::cout << "Offset of A::y: " << offsetof(A, y) << "\n";
}
