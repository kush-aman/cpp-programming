#include <iostream>
int main(){
    // Null value - a special value that means something has no value.
    //              when a pointer is holding a null value,
    //              that pointer is not pointing at anything (null point)

    // nullptr = keyword represents a null pointer literal 
    
    // nullptrs are helpful when determining if an address was
    //successfully assigned to the pointer

    int *pointer = nullptr;
    int x = 123;

    pointer = &x;

    if(pointer == nullptr){
        std::cout << "Address is not assinged!\n";
    }
    else{
        std::cout << "Adderss is assigned!\n";
        std::cout << *pointer << '\n';
    }

    return 0;
}