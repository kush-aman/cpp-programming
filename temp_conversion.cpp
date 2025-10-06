#include <iostream>
int main(){
double temp;
char unit;
std::cout << "**** TEMPERATURE CONVERSION ****\n";
std::cout << "'F' = Fahrenheit\n";
std::cout << "'C = Celcius\n";
std::cout << "What unit would you like to convert to: ";
std::cin >> unit;

if(unit == 'F' || unit == 'f'){
    std::cout << "Enter temperature in Celcius: ";
    std::cin >> temp;
    
    temp = (1.8 * temp)+ 32.0;
    std::cout << "The temperature in fahrenheit is: " << temp << "F";
}
else if(unit == 'C' || unit == 'c'){
    std::cout << "Enter temperature in Fahrenheit: ";
    std::cin >> temp;

    temp = (temp -32)/1.8;
    std::cout << "The temperature in Celcuis is: " << temp << "C";
}
else{
    std::cout << "Invalid choice! Please choose ( C or F)";
}


    return 0;
}