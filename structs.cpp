#include <iostream>

struct students{
    std::string name;
    double gpa;
    bool enrolled = true;// a default value.
};

int main(){

    // struct - It is like an array that can store values of different datatype like
    //          strings , integers , doubles etc.
    // it is a new datatype that you had made.

    students student1;
    student1.name = "Aman";
    student1.gpa = 8.9;

    students student2;
    student2.name = "Alakh";
    student2.gpa = 7.9;

    students student3;
    student3.name = "Patrick";
    student3.gpa = 2.1;

    std::cout << student1.name << '\n';
    std::cout << student1.gpa << '\n';
    std::cout << student1.enrolled << '\n';

    std::cout << student2.name << '\n';
    std::cout << student2.gpa << '\n';
    std::cout << student2.enrolled << '\n';

    std::cout << student3.name << '\n';
    std::cout << student3.gpa << '\n';
    std::cout << student3.enrolled << '\n';

    return 0;
}