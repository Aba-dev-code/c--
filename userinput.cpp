#include <iostream>


int main () {

    std::string name;
    int age;
    std::string occupation;

    std::cout << "Enter your name: ";
    std::getline (std::cin,name);

    std::cout << "enter your age: ";
    std::cin >> age;

    std::cout << "enter your occupation: ";
    std::getline (std::cin, occupation);

   std::cout << "Hello, " << name << std::endl;
   std::cout << "You are " << age << " years old." << std::endl;
    std::cout << "You work as a " << occupation << std::endl;



    return 0;
}