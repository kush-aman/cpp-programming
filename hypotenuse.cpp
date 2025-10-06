#include <iostream>
#include <cmath>

int main(){
    int a;
    int b;
    int c;
    std::cout << "Enter side a: ";
    std::cin >> a;
    std::cout << "Enter side b: ";
    std::cin >> b;
    c=sqrt(pow(a,2) + pow(b,2));
    std::cout << "The side c is: " << c;

    return 0;
}