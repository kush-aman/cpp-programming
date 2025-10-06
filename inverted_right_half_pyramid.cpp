#include <iostream>
int main(){
for (int i = 1 ; i <= 5 ; i++){
    for(int j = 5 ; j >= 0 ; j--){
        if(j >= i){
            std::cout << "*";
        }
        else {
            std::cout << " ";
        }
    }
    std::cout << '\n';
}


    return 0;
}