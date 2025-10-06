#include <iostream>

struct car{
    std::string model;
    int year;
    std::string color;
};

void printcar(car &Car);
void paintcar(car &Car , std::string color);

int main(){

    car car1;
    car car2;

    car1.model = "Mustang";
    car1.year = 2025;
    car1.color = "Red";

    car2.model = "Ferrari";
    car2.year = 2024;
    car2.color = "Blue";

    paintcar(car1 , "black");
    paintcar(car2 , "gold");

    printcar(car1);
    printcar(car2);

    return 0;
}

void printcar(car &Car){
    
    std::cout << Car.model << '\n';
    std::cout << Car.year << '\n';
    std::cout << Car.color << '\n';
}

void paintcar(car &Car , std::string color){
    Car.color = color;
}