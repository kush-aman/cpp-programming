#include <iostream>
#include <cmath>
int main(){
double a;
double b;
char c;
double sum;
double sub;
double multiply;
double division;
std::cout << "Enter first number: ";
std::cin >> a;
std::cout << "Enter second number: ";
std::cin >> b;
std::cout << "Enter an operator(+,*,-,/): ";
std::cin >> c;
switch(c){
    case '+':
        sum=a+b;
        std::cout << "The sum is: " << sum;
        break;
    case '-':
        sub=a-b;
        std::cout << "The subtraction is: " << sub;
        break;
    case '*':
        multiply=a*b;
        std::cout << "The multiplication is: " << multiply;
        break;
    case '/':
        division=a/b;
        std::cout << "The division is: " << division;
        break;
    default:
        std::cout << "Invalid operator! Please enter an operator between (+,-,*,/)";
        break;                            
}
    return 0;
}