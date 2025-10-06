#include <iostream>

int main(){

    int const size = 99;
    std::string foods[size];

    fill(foods , foods + (size/3) , "pizza");
    fill(foods + (size/3) , foods + (size/3)*2 , "hamburger");
    fill(foods + (size/3)*2 , foods + size , "hotdog");

    for(std::string dishes : foods){
        std::cout << dishes << '\n';
    }

    return 0;
}