#include <iostream>
namespace first{
    int x=2;
}
namespace second{
    int x=6;
}
int main(){
    int x=9;
    std::cout << x << '\n';
    std::cout << first::x << '\n';
    std::cout << second::x << '\n';
    return 0;
}