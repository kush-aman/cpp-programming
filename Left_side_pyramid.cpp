#include <iostream>

int main(){
char symbol = '*';
for(int i = 0 ; i < 5 ; i++){
    for(int j =0 ; j < 5 ; j++){
        if(j <= i){
            std::cout << "*" << " ";
        }
        else{
            std::cout << " " << " ";
        }
    }
    std::cout << '\n';
}

    return 0;
}