#include <iostream>
#include <string>

void printHelloWorld()
{
    std::cout << "Hello world here we go :) " << std::endl;
}

int sum(int a, int b)
{
    return (a + b);
}

void  Chang(int& q, int& d)
{
    q += 4;
    d += 6;
}
void mult(int a, int b)
{
    std::cout << a * b << std::endl;
}

void mult(float a, float b)
{
    std::cout << a * b << std::endl;
}
int main()
{
    int result;
    
    std::string phrase{"TSy tagna ai"};
    //td::cout << phrase.length() << std::endl;
    //rintHelloWorld();

    int n{45};
    int m{44};
    int &refN{n};
    result = sum(45 , 90);

    std::cout << n << std::endl;
    std::cout << refN << std::endl;
    std::cout << "Les variables" << std::endl;

    std::cout << n<<"\n"<< m<< std::endl;
    std::cout << "apres passage par referen ce" << std::endl;
    Chang(n,m);
    std::cout << n<<"\n"<< m<< std::endl;
    std::cout << result << std::endl;
    mult(2,4);
    mult(2.56F,4.32F);

    //[]()<specificateur> -> <type_retrour> {};

    /*=  
      & mutable*/
    auto func = []() -> void {std::cout << "Waouuuh" << std::endl;};
    func();

    return 0;
}

