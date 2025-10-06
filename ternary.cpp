#include <iostream>
int main(){
    // ternary operator ?: = replacement to an if/else statement
    // condition ? expression1 : expression2;
    
    // int grade=50;
    // if(grade>=60){
    //     std::cout << "YOU PASS!";
    // }
    // else{
    //     std::cout << "YOU FAIL!";
    //}

    // int grade=50;
    // grade>=60 ? std::cout << "YOU PASS!" : std::cout << "YOU FAIL!";

    // int number;
    // std::cout << "Enter the number: ";
    // std::cin >> number;

    // number%2==0 ? std::cout << number <<" is even." : std::cout << number <<" is odd.";

    bool hungry = false;
    // hungry ? std::cout << "You are hungry!" : std::cout << "You are not hungry!";

    std::cout << (hungry ? "You are hungry!" : "You are not hungry!");//another way to write the program

    return 0;
}