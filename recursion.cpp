#include <iostream>

void walk(int steps);

int main(){

    walk(10);

    return 0;
}
void walk(int steps){ // here it will take 10 as a value in int steps 
    if(steps > 0){
        std::cout << "You take a step!\n";
        walk(steps - 1);// here the value will change from 10 to 9 and it will read this function
                        // again from the top but the value will be 9 this time and when it will
                        //come back to this line the will change to 8 and will go on until the
                        //loop breaks
    }
}