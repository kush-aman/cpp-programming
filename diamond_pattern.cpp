#include <iostream>
int main(){
for(int i = 1 ;i <= 4 ; i++){
    for(int j = 4 ; j >= 1 ; j--){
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