# 📘 memplayground

A **C++ CLI Playground** for exploring memory management, object
lifetimes, and allocation strategies.\
This tool provides hands-on demos of advanced C++ concepts such as RAII,
custom allocators, smart pointers, and more.

------------------------------------------------------------------------

## ⚙️ Build & Run

### Local Build

``` bash
git clone <your-repo>
cd memplayground
mkdir build && cd build
cmake ..
make
```

Run the tool:

``` bash
./memplayground <command>
```

### Docker Build

``` bash
docker build -t memplayground .
docker run --rm memplayground <command>
```

------------------------------------------------------------------------

## ▶️ Available Commands

### 1. `object-model`

**Concept:** Explore the **C++ object model** --- class sizes,
alignment, and field offsets.\
**Implementation:**\
- Defines simple structs with and without virtual functions.\
- Uses `sizeof` and `offsetof` to reveal memory layout.\
- Shows the impact of virtual tables on object size.

``` bash
./memplayground object-model
```

------------------------------------------------------------------------

### 2. `raii`

**Concept:** Demonstrate **RAII (Resource Acquisition Is
Initialization)** for safe resource management.\
**Implementation:**\
- Wraps a file stream inside a class.\
- Constructor opens the file; destructor automatically closes it.\
- Eliminates manual cleanup and ensures safety.

``` bash
./memplayground raii
```

------------------------------------------------------------------------

### 3. `custom-alloc`

**Concept:** Override `operator new` and `operator delete` to control
memory allocation.\
**Implementation:**\
- Defines a `Tracked` struct with custom `new`/`delete`.\
- Logs every allocation and deallocation.\
- Useful for tracking leaks or optimizing memory-intensive code.

``` bash
./memplayground custom-alloc
```

------------------------------------------------------------------------

### 4. `smart-ptr`

**Concept:** Build a **custom reference-counted smart pointer**.\
**Implementation:**\
- Implements a `RefCountedPtr<T>` template.\
- Manages a raw pointer with reference counting.\
- Supports copy/move semantics and automatic deletion.\
- Demonstrates the mechanics behind `std::shared_ptr`.

``` bash
./memplayground smart-ptr
```

------------------------------------------------------------------------

### 5. `containers`

**Concept:** Implement a **safe and fast container** from scratch.\
**Implementation:**\
- Defines `SimpleVector<T>` with dynamic resizing (doubling capacity).\
- Supports `push_back` and element access.\
- Demonstrates how `std::vector` is implemented internally.

``` bash
./memplayground containers
```

------------------------------------------------------------------------

### 6. `std-alloc`

**Concept:** Use **standard allocators** to manage memory.\
**Implementation:**\
- Demonstrates `std::allocator<int>` to allocate, construct, destroy,
and deallocate elements manually.\
- Provides insight into how containers like `std::vector` use allocators
behind the scenes.

``` bash
./memplayground std-alloc
```

------------------------------------------------------------------------

### 7. (Future Extensions 🚀)

-   **Custom polymorphic allocators** (`std::pmr`)\
-   **Specialized allocators for small/large objects**\
-   **Benchmark comparisons** between allocation strategies

------------------------------------------------------------------------

## 📂 Project Structure

    memplayground/
    ├── CMakeLists.txt
    ├── include/
    │   ├── CLI.hpp
    │   ├── ObjectModelDemo.hpp
    │   ├── RAII.hpp
    │   ├── CustomAllocator.hpp
    │   ├── SmartPtrDemo.hpp
    │   ├── ContainersDemo.hpp
    │   └── StdAllocatorDemo.hpp
    ├── src/
    │   ├── main.cpp
    │   ├── CLI.cpp
    │   ├── ObjectModelDemo.cpp
    │   ├── RAII.cpp
    │   ├── CustomAllocator.cpp
    │   ├── SmartPtrDemo.cpp
    │   ├── ContainersDemo.cpp
    │   └── StdAllocatorDemo.cpp
    └── build/

------------------------------------------------------------------------

## 🎯 Goals

-   **Understand** the internals of C++ object layouts and memory
    models.\
-   **Practice** writing safer code with RAII and custom smart
    pointers.\
-   **Optimize** performance by tailoring allocation strategies.\
-   **Experiment** with containers and allocators to see trade-offs in
    action.

    ---

## 📜 License

[MIT](./LICENSE) © 2025 Bruno Maio