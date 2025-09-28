#include "CLI.hpp"
#include "ObjectModelDemo.hpp"
#include "SmartPtrDemo.hpp"
#include "RAII.hpp"
#include "CustomAllocator.hpp"
#include "ContainersDemo.hpp"
#include "StdAllocatorDemo.hpp"
#include <iostream>

CLI::CLI()
{
    registerCommands();
}

void CLI::registerCommands()
{
    commands["object-model"] = []()
    { ObjectModelDemo().run(); };
    commands["smart-ptr"] = []()
    { SmartPtrDemo().run(); };
    commands["raii"] = []()
    { RAII().run(); };
    commands["custom-alloc"] = []()
    { CustomAllocator().run(); };
    commands["containers"] = []()
    { ContainersDemo().run(); };
    commands["std-alloc"] = []()
    { StdAllocatorDemo().run(); };
}

void CLI::run(int argc, char **argv)
{
    if (argc < 2)
    {
        showHelp();
        return;
    }
    std::string cmd = argv[1];
    auto it = commands.find(cmd);
    if (it != commands.end())
    {
        it->second();
    }
    else
    {
        std::cerr << "Unknown command: " << cmd << "\n";
        showHelp();
    }
}

void CLI::showHelp()
{
    std::cout << "Usage: memplayground <command>\n"
              << "Commands:\n"
              << "  object-model   Explore C++ object model\n"
              << "  smart-ptr      Custom smart pointer demo\n"
              << "  raii           Resource management demo\n"
              << "  custom-alloc   Override new/delete\n"
              << "  containers     Build a simple vector\n"
              << "  std-alloc      Use std::allocator\n";
}
