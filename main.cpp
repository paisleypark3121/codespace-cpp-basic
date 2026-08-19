#include <iostream>
#include <string>

int main()
{
    std::cout << "Hello from C++!" << std::endl;

    std::cout << "What's your name? ";

    std::string name;
    std::getline(std::cin, name);

    std::cout << "Hello, " << name << "!" << std::endl;

    return 0;
}