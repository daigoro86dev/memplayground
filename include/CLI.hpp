#pragma once
#include <string>
#include <map>
#include <functional>

class CLI
{
public:
    CLI();
    void run(int argc, char **argv);

private:
    std::map<std::string, std::function<void()>> commands;
    void registerCommands();
    void showHelp();
};
