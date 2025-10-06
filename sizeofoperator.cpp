#include <iostream>
int main(){
    double gpa =2.5;
    std::string name = "Aman";
    char grade = 'A';
    bool student = true;
    char grades[] = { 'A' , 'B' , 'C' , 'D' , 'F'};
    std::string students[] = { "Aman" , "John" , "Alice" , "Bob" , "Eve"};

    std::cout << sizeof(gpa) << " bytes\n";
    std::cout << sizeof(double) << " bytes\n";
    std::cout << sizeof(name) << " bytes\n";
    std::cout << sizeof(std::string) << " bytes\n";
    std::cout << sizeof(grade) << " bytes\n";
    std::cout << sizeof(char) << " bytes\n";
    std::cout << sizeof(student) << " bytes\n";
    std::cout << sizeof(bool) << " bytes\n";
    std::cout << sizeof(grades) << " bytes\n";
    std::cout << sizeof(grades)/sizeof(char) << " elements\n";
    std::cout << sizeof(students) << " bytes\n";
    std::cout << sizeof(students)/sizeof(std::string) << " elements\n";

    return 0;
}