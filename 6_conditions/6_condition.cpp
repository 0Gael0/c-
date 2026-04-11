#include <iostream>
#include <string>

int main()
{
    bool is_empty = true;
    int number = 320;
    int age = 0;
    int code;

    if(is_empty == true) //--> si vrai
        std::cout << "Vide" << std::endl;

    if (number < 500)
    {
        std::cout << "inferieur a 500" << std::endl;
        if (number > 500)
            std::cout << "superieur a 500" << std::endl;
    }
    if (age < 30)
        std::cout << "jeune" << std::endl;
    else if (age > 30)
        std::cout << "Agee" << std::endl;
    else
        std::cout << "Efa manakaiky ny lanitre ein" << std::endl;

    if (int level{89} ; level > 80)
        std::cout << "Level goat" << std::endl;

    std::cout << "Entrer le bon code 4" << std::endl;
    std::cin >> code;

    switch (code)
    {
        case 1:
            std::cout << "code 1 mauvais" << std::endl;
            break;
        case 2:
            std::cout << "code 2 mauvais" << std::endl;
            break;
        case 3:
            std::cout << "Acces autoriser" << std::endl;
            break;
        default:
            std::cout << "code non reconnue" << std::endl;
    }
    return (0);
}