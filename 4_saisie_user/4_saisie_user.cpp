#include <iostream>
#include <string>

int main()
{
    std::cout << "Tapez votre prenom : ";
    std::string prenom;
    std::cin >> prenom;
    std::cout << prenom << std::endl;

    std::cout << "Tapez votre nom complet : ";
    std::string Nom_complet;
    std::getline(std::cin, Nom_complet);
    std::cout << Nom_complet << std::endl;

    std::cout << "Tapez un nombre entier : ";
    int number;
    std::cin >> number;
    std::cout << "Nombre saisie est : " << number << std::endl;
    return (0);
} 