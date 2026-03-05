#include <logger.hpp>
#include <printer.hpp>

int main(int argc, char const *argv[])
{
    alexdlog::logMessage("This is a log!");
    alexdprinter::printInfo("This is an info block!");
    return 0;
}
