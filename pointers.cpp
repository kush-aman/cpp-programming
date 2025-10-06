#include <iostream>
int main(){
    //pointers = variable that stores a memory address of another variable 
    //sometimes it's easier to work with an address

    // & address of operator
    // * dereference operator

    std::string name = "Aman";
    int age = 19;
    std::string freePizzas[5] = {"pizza1" , "pizza2" , "pizza3" , "pizza4" , "pizza5"};

    int *pAge = &age;
    std::string *pFreePizzas = freePizzas;//freepizzas already contain the memory address so we
                                            //don't need & opetator to get the address

    std::string *pName = &name; // this pName contains the memory address of name as its
                                // own value.
    std::cout << pName << '\n';//Here i am only accessing the address 
    std::cout << *pName << '\n';//Here i am accessing the value of the given address

    std::cout << *pAge << '\n';
    std::cout << *pFreePizzas << '\n';
    std::cout << freePizzas << '\n';

    return 0;
}
