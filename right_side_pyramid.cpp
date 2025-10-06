#include <iostream>
int main(){
    for(int i = 0 ; i < 5 ; i++){
        for(int j = 5 ; j > 0 ; j--){
            if( i >= j){
                std::cout << "*";
            }
            else{
                std::cout << " ";
            }
        }
        std::cout << '\n';
    }

    return 0;
}