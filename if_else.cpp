#include <iostream>
int main(){
    int age;
    std::cout << "Enter your age: ";
    std::cin >> age;
    if(age >= 100){
        std::cout << "Your time has come.";
    }
    else if(age>=18){
        std::cout << "You are eligible for voting.";
    }
    else if(age < 0){
        std::cout << "You are not even  born yet!";
    }
    else{
        std::cout << "You are not eligible for voting.";
    }



    return 0;
}