#include <iostream>
#include "Crypt.h" // include the class 

int main()
{
    Crypt crypt; // create the obj
    crypt.DisplayMessage(); // display the message

    std::cout << "1. Enter the Crypt\n2. Flee" << std::endl;

    std::cin.get(); // pause for a keypress before closing
    return 0;
}