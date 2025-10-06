#include <iostream>

void swap(std::string x , std::string y);
void swaps(std::string &x , std::string &y);

int main(){

std::string x = "Kool-aid";
std::string y = "Water";

swap(x,y);                  //As you can see that this function is not 
                            //taking the values of main function 
                            //because it is taking only a copy of the values
                            //not the actual values of the main function
                            //that is why you should use &(adress) of the main
                            //function values.
swaps(x,y);                 //As you can see by using adress of the values
                            //we are getting the location same as in the main function
                            //so if we have to make a program for swapping the values
                            //it will swap the acutal values of the function
                            //not a copy of it.

std::cout << "X: " << &x << '\n';
std::cout << "Y: " << &y << '\n';
std::cout << "********************\n";


    return 0;
}

void swap(std::string x , std::string y){
    std::cout << "X: " << &x << '\n';
    std::cout << "Y: " << &y << '\n';
    std::cout << "********************\n";
}

void swaps(std::string &x , std::string &y){
    std::cout << "X: " << &x << '\n';
    std::cout << "Y: " << &y << '\n';
    std::cout << "********************\n"; 
}