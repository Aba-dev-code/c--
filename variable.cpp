#include <iostream>


int main() {

    //variable can be defined as a box that stores information in a program
    // we can initialize a variable by declaring the variable and also declare a variable also
    
    int x;
    x = 7;
    int y = 9;
    int sum = x + y;

    std::cout << x << std::endl;
    std::cout << y << std::endl;
    std:: cout << sum << std::endl;



    /*
    i want to list and example the types of data types in c++
    integer = this stores only whole numbers 
    double they store decimal number 
    char =  stores single character 
    strings = stores mutiple characters
    
    i will be iving examples of each of the following data types below */

    // integer examples

    int a = 25;  // this is a whole number and an integer even if i put .0 after it will return on 25
    std::cout << a << std::endl;
     int b = 25.7; // this will return just 25 the .7 will be ignored because we declared it as an integer
     std:: cout << b << std::endl;

     // double examples 

     double z = 25.7; // the point 7 will be includded because we declared it as a double

     std::cout <<z << std:: endl;

     double w = 22; // this will return 22.0 because we declared it as a double integer 
     std::cout << w << std::endl;
     
     // char examples 
      char c = 'A'; // char stores single character and it must be enclosed in single quotes
        std::cout << c << std::endl;
        char d = '7'; // this is also a character even if it is a number because it is enclosed in single quotes
        std::cout << d << std::endl;

        //strings examples
        std:: string Name = "My name is Gabriel Adesanya ,"; //strings store multiple characters and it must be enclosed in double quotes
        std:: string occupation = " i am a c++ Game developer using unreal engine";
        std::cout << Name << occupation << std::endl;

        // boolean examples
        bool isCodingFun = true; // boolean can only be true or false
        bool isFishTasty = false;
        std::cout << isCodingFun << std::endl; // this will return 1 for true
        std::cout << isFishTasty << std::endl; // this will return 0 for false
            /*
            const keyword in c++
            a variable declared with const means it cant later be changed */

            // task write a program to calculate the circumference of a circle 
            const double PI = 3.14159;
            int radius = 15;
            double circumference = 2 * PI * radius;
            std::cout << "The circumference of a circle is " << circumference << std::endl;
            return 0;
}