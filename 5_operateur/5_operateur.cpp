#include <iostream>

int main()
/*
operatuer d'affectatio : = 
operateur arythmetique : + - * %
operateur boolean ! &&  || 
operateur de comparaison  : < <= >= == !=
*/
{
    int result;
    int niveau;

    //result = (5 - 2) * 2;
    result = 0;
    niveau = 0;

    //result = niveau++;
    result = ++niveau;
    std::cout << "result : " << result << std::endl;
    std::cout << "niveau du joueur : " << niveau << std::endl;

    return 0;
}