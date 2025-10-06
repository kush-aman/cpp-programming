#include <iostream>
//typedef std::string text_t;//had to give them _t at the end of the nickname to use them as a function
//typedef int num_t;
using text_t = std::string;//works same as typedef and usually used more than the typedef function
using num_t = int;
int main(){
    text_t name = "Aman";
    text_t place = "Uttrakhand";
    std::cout << name << '\n';
    std::cout << place << '\n';
    num_t age=18;
    num_t year=2025;
    std::cout << age << '\n';
    std::cout << year << '\n';
    return 0;
}