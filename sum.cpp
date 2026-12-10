#include <iostream>

int main(){
    int x, y, sum;
    (x = 5);
    (y = 7);
    sum = (x + y);

    std::cout << "x = " << x << '\n';
    std::cout << "y = " << y << '\n';
    std::cout <<"sum of x,y == "<< sum << '\n';
    return 0;
}