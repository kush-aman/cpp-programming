#include <iostream>
int main(){

    //break = break out of a loop
    //continue = skin current iteration of a loop
    
    for (int i=1; i<20; i++){
        if(i==13){
            continue;
        }
        std::cout << i << '\n';
    }



    return 0;;
}