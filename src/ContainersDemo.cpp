#include "ContainersDemo.hpp"
#include <iostream>
#include <memory>

template <typename T>
class SimpleVector
{
    T *data;
    std::size_t sz;
    std::size_t cap;

public:
    SimpleVector() : data(nullptr), sz(0), cap(0) {}
    ~SimpleVector() { delete[] data; }

    void push_back(const T &value)
    {
        if (sz == cap)
        {
            cap = (cap == 0) ? 1 : cap * 2;
            T *newData = new T[cap];
            for (std::size_t i = 0; i < sz; ++i)
                newData[i] = data[i];
            delete[] data;
            data = newData;
        }
        data[sz++] = value;
    }

    std::size_t size() const { return sz; }

    T operator[](std::size_t i) const { return data[i]; }
};

void ContainersDemo::run()
{
    SimpleVector<int> vec;
    for (int i = 0; i < 5; i++)
        vec.push_back(i * 10);
    std::cout << "SimpleVector contents:\n";
    for (std::size_t i = 0; i < vec.size(); ++i)
        std::cout << "  " << vec[i] << "\n";
}
