#include <iostream>

void printInfo(const std::string &name ,const int &age){//It means it will take the value of 
                                                        //only of the name and age of the main function
                                                        //as we have provided the const keyword and 
                                                        //also the adress of the name and age of the main program.
    name = " ";
    age = 0;
    std::cout << name << '\n';
    std::cout << age << '\n';
}
int main(){
std::string name = "Aman";
int age = 19;

printInfo(name , age);

    return 0;
}