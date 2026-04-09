#include <iostream>
#include <string>

int main()
{
    bool is_secure{};
    int some_number{67};
    float some{14.0f};
    int dix = 0b1011;
    std::string message{"Tsika poins ai"};
    const float pi{3.14};

    std::cout << is_secure << std::endl;
    std::cout << some_number << std::endl;
    std::cout << some << std::endl;
    std::cout << dix << std::endl;
    std::cout << message << std::endl;

    message = "Ary vo maika ho fantoka";
    std::cout << message << std::endl;


    return (0);
}
