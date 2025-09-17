#include <iostream>

std::streambuf * endl;

    int main() {
        int intNumber = 25;
        float floatNumber = 3.14f;
        double doubleNumber = 45.1234;
        bool boolean = true;
        char charName = 'A';

        std::cout << "Value of Integer is " << intNumber
             << ". Size is " << sizeof(intNumber) << std::endl;

      std::cout<< "Value of Float is " << floatNumber
             << ". Size is " << sizeof(floatNumber) << ::endl;

       std::cout << "Value of Double is " << doubleNumber
             << ". Size is " << sizeof(doubleNumber) << std::endl;

       std::cout<< "Value of Char is " << charName
             << ". Size is " << sizeof(charName) << std::endl;

      std::cout<< "Value of Bool is " << boolean
             << ". Size is " << sizeof(boolean) << std::endl;

        return 0;
    }


