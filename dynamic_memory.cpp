#include <iostream>
int main(){

    int *pNum = NULL;// It means hamne pointer assign kiya h lekin koi value nhi di hai
                     // just like ham jaise int age; karte hain.

    pNum = new int;// new operator returns an address , we are storing that address within pNum because it's
                    // a pointer pointing to a memory location 

    *pNum = 19;// value assigned to the pointer.

    std::cout << "ADDRESS: " << pNum << '\n';
    std::cout << "VALUE: " << *pNum << '\n';

    delete pNum;

    char *pGrades = NULL;
    int size;

    std::cout << "How many grades to enter in?: ";
    std::cin >> size;

    pGrades = new char[5];

    for(int i=0 ; i < size ; i++){
        std::cout << "Enter grade: " << i + 1 << ": ";
        std::cin >> pGrades[i]; 
    }
    for(int i = 0 ; i < size ; i++){
        std::cout << pGrades[i] << " ";
    }

    delete[] pGrades;

    return 0;
}