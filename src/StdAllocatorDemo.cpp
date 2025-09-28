#include "StdAllocatorDemo.hpp"
#include <iostream>
#include <vector>
#include <memory>

void StdAllocatorDemo::run()
{
    std::allocator<int> alloc;
    int *arr = alloc.allocate(5);

    for (int i = 0; i < 5; i++)
    {
        alloc.construct(&arr[i], i * 100);
    }

    std::cout << "Allocated with std::allocator:\n";
    for (int i = 0; i < 5; i++)
    {
        std::cout << "  " << arr[i] << "\n";
        alloc.destroy(&arr[i]);
    }

    alloc.deallocate(arr, 5);
}
