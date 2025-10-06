#include <iostream>

int main(){

    std::string foods[5];
    int size = sizeof(foods)/sizeof(foods[0]);
    std::string temp;//this is not an array so it takes values one by one
                    // for example if it take pizza it will send it to foods[]
                    //if it takes burger it will store it in foods[]
                    //now when we will enter "q" it will read it and then
                    //it will break the loop and the "q" that we had input
                    //will remain in temp not in foods[].

    for(int i = 0 ; i < size ; i++){
        std::cout << "Enter the food you like or 'q' to exit #" << i+1 << ":";
        std::getline(std::cin , temp);
        if(temp == "q"){
            break;
        }
        else{
            foods[i] = temp;
        }
    }
    std::cout << "You like the following food:\n";

    for(int i = 0 ; !foods[i].empty() ; i++){
        std::cout << foods[i] << '\n';
    }

    return 0;
}