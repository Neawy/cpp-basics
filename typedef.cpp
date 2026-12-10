#include <iostream>
#include <vector>

// typedef ~=< using  
// typedef : alias

//typedef std::string text_t; ///"_t" : typedef
//typedef int Number_t;
using text_t = std::string;
using N = int;
int main(){
 text_t age = "18";
 //Number_t x = 1;
 N x = 1;
 
std::cout << age << '\n';
std::cout << x << '\n';
}
