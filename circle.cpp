#include <iostream>

int main(){

    const double PI = 3.1415926;
    double radius = 10;

    std::cout << "Enter r: ";
    if(!(std::cin >> radius)){
        std::cout << "try again.";
        return 1;
    }

    double circumference = 2 * PI * radius;

    std::cout << "circumference: " << circumference << " cm";





    return 0;
}