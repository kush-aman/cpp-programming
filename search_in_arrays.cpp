#include <iostream>

int searchArray(std::string array[] , int size , std::string food);

int main(){

    std::string foods[] = {"pizza" , "hamburger" , "hotdog"};
    int size = sizeof(foods)/sizeof(foods[0]);
    int index;
    std::string food;

    std::cout << "Enter the food you want to search: ";
    std::getline(std::cin , food);

    index = searchArray(foods , size , food);

    if(index != -1){
        std::cout << food << " is at the index number " << index << '\n';
    }
    else{
        std::cout << food << " is not in the array\n";
    }

    return 0;
}

int searchArray(std::string array[] , int size , std::string food){

    for(int i=0 ; i < size ; i++){
        if(array[i] == food){
            return i;
        }
    }
    return -1;
}