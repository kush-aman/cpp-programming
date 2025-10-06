#include <iostream>

class Animal{
    public:
        bool alive = true;
    void eat(){
        std::cout << "This animal is eating\n";
    }    
};

class Dog : public Animal{
    public:

    void bark(){
        std::cout << "This dog goes woof!\n";
    }

};

class Cat : public Animal{
    public:

    void Meow(){
        std::cout << "This cat goes Meow!\n";
    }
};

int main(){

    // Inheritance = A class can recieve attributes and methods from another class
    //               children classes Inherit from a parent class
    //               Helps to reuse similar code found within multiply classes

    Dog dog;

    std::cout << dog.alive << '\n';
    dog.eat();
    dog.bark();

    Cat cat;

    std::cout << cat.alive << '\n';
    cat.eat();
    cat.Meow();

    return 0;
}