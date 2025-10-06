#include <iostream>

enum day {sunday = 1 , monday = 2 , tuesday = 3 , wednesday = 4 , thursday = 5 , friday = 6 , saturday = 7};

int main(){

    // enums = a user defined data type that consists of paired named-integer constants. 
    day today= tuesday;

    switch(today){
        case sunday: std::cout << "It is sunday" << '\n';
            break;
        case monday: std::cout << "It is monday" << '\n';
            break;
        case tuesday: std::cout << "It is tuesday" << '\n';
            break;
        case wednesday: std::cout << "It is wednesday" << '\n';
            break;
        case thursday: std::cout << "It is thursday" << '\n';
            break;
        case friday: std::cout << "It is friday" << '\n';
            break;
        case saturday: std::cout << "It is saturday" << '\n';
            break;
    }


    return 0;
}