#include <iostream>
int main(){
    std::string name;
    int age;

    std::cout << "Enter your age: ";
    std::cin >> age;
    std::cout << "You are " << age << " years old" << '\n';

    std::cout << "Enter your name: ";
    std::getline(std::cin >> std::ws, name);//std::ws is used to eliminate any new line character just like there was a function in c program name getchar() that used to clear any new line character.
    std::cout << "Hello, " << name << " Nice to meet you!" << '\n';

    return 0;
}