#include <iostream>
#include <string>

int main ()
{
    std::string sentence{"hello world, how are you "};
    std::string phrase{"Comment il est? "};
    int i{0};
  //  int j{10};

    while(i < 10) //tant que vrai
    {
        i++;
        std::cout << "i vaut :"<< i <<" \n";
        if ( i == 4 || i == 7)
            continue;
        std::cout << sentence<< "\n";
         
    }
    /*    
    do
    {
        std::cout << phrase << "\n";
        j++;
    }while(j < 10);
    */
        return (0);
}