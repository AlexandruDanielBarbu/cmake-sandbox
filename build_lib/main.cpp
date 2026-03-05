#include <iostream>
#include <test.hpp>

int main(int argc, char const *argv[])
{
    std::cout << "Hello lib!" << std::endl;
    alexd::printMsg("I am a secret message!");
    
    return 0;
}
