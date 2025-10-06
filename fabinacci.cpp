#include <iostream>

int main(){
    int number;
    std::cout << "Enter the number: ";
    std::cin >> number;

    int temp;
    for(int i = 1 ; i < number ; i++){
        temp = temp + i + i-1;
    }
    std::cout << temp << '\n';


    return 0;
}