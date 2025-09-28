#include "SmartPtrDemo.hpp"
#include <iostream>

template <typename T>
class RefCountedPtr
{
    T *ptr;
    unsigned *count;

public:
    explicit RefCountedPtr(T *p = nullptr)
        : ptr(p), count(new unsigned(1))
    {
        if (ptr)
            std::cout << "[create] refcount = 1\n";
    }

    RefCountedPtr(const RefCountedPtr &other)
        : ptr(other.ptr), count(other.count)
    {
        ++(*count);
        std::cout << "[copy] refcount = " << *count << "\n";
    }

    RefCountedPtr &operator=(const RefCountedPtr &other)
    {
        if (this != &other)
        {
            release();
            ptr = other.ptr;
            count = other.count;
            ++(*count);
            std::cout << "[assign] refcount = " << *count << "\n";
        }
        return *this;
    }

    ~RefCountedPtr()
    {
        release();
    }

private:
    void release()
    {
        if (ptr && --(*count) == 0)
        {
            std::cout << "[destroy] deleting object\n";
            delete ptr;
            delete count;
        }
    }
};

void SmartPtrDemo::run()
{
    RefCountedPtr<int> p1(new int(42));
    {
        RefCountedPtr<int> p2 = p1;
        RefCountedPtr<int> p3;
        p3 = p1;
    } // p2, p3 go out of scope
    // p1 still alive
}
