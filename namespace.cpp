#include <iostream>

namespace First{
    int x = 1;
}
namespace second{
    int x = 2;
}


int main(){

    using namespace First;
    using std::cout;
    int x = 0;

 cout <<x;


    return 0;
}