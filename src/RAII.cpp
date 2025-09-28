#include "RAII.hpp"
#include <iostream>
#include <fstream>

class FileWrapper
{
    std::ofstream file;

public:
    FileWrapper(const std::string &name)
    {
        file.open(name);
        std::cout << "File opened: " << name << "\n";
    }
    ~FileWrapper()
    {
        if (file.is_open())
        {
            file.close();
            std::cout << "File closed\n";
        }
    }
    void write(const std::string &text)
    {
        file << text << "\n";
    }
};

void RAII::run()
{
    {
        FileWrapper fw("example.txt");
        fw.write("Hello from RAII!");
    } // destructor closes file automatically
}
