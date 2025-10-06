#include <iostream>

class student{
    public:
        std::string name;
        int age;
        double gpa;

        student(std::string name , int age , double gpa){ 
            this->name = name;       // this keyword is used if both the variable names are same
            this->age = age;
            this->gpa = gpa;
        }

        // student(std::string x , int y , double z){
        //     name = x;            // if the variable name are different you don't need to use this-> fnction
        //     age = y; 
        //     gpa = z;
        // }
};

int main(){

    student student1("Aman" , 19 , 9.8);
    student student2("Paloma" , 21 , 8.7);
    student student3("sandy" , 23 , 9.5);

    std::cout << student1.name << '\n';
    std::cout << student1.age << '\n';
    std::cout << student1.gpa << '\n';

    std::cout << student2.name << '\n';
    std::cout << student2.age << '\n';
    std::cout << student2.gpa << '\n';

    std::cout << student3.name << '\n';
    std::cout << student3.age << '\n';
    std::cout << student3.gpa << '\n';

    

    return 0;
}