#include <iostream>

class human{
    public:
        std::string name;
        std::string occupation;
        int age;

        void eat(){
            std::cout << "This person is eating\n";
        }

        void drink(){
            std::cout << "This person is drinking\n";
        }

        void sleep(){
            std::cout << "This person is sleeping\n";
        }
};

int main(){

    human human1;
    human human2;

    human1.name = "Rick";
    human1.occupation = "scientist";
    human1.age = 69;

    human2.name = "Patrick";
    human2.occupation = "Doctor";
    human2.age = 34;

    std::cout << human1.name << '\n';
    std::cout << human1.occupation << '\n';
    std::cout << human1.age << '\n';

    std::cout << human2.name << '\n';
    std::cout << human2.occupation << '\n';
    std::cout << human2.age << '\n';

    human1.eat();
    human1.drink();
    human1.sleep();

    human2.eat();
    human2.drink();
    human2.sleep();



    return 0;
} 