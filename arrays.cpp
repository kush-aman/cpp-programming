#include <iostream>

int main(){
    // array  = a data structure that can hold multiple values
    //          these values are accessed by an index number
    //          "kind of like a variable that holds multiple values"

    // std::string cars[] = {"Corvette" , "Mustang" , "Camry"};
    // This is a predefined size array
    std::string cars[3]; // If you assign  value later you need to define the
                         // size of the array     

    cars[0] = "Lamborghini";
    cars[1] = "Ferrari";
    cars[2] = "Porsche";

    std::cout << cars[0] << '\n';
    std::cout << cars[1] << '\n';
    std::cout << cars[2] << '\n';

    return 0;
}