#include <iostream>

void sortArray(int array[] , int size){
    for( int i = 0 ; i < size - 1 ; i++){
        for(int j = 0 ; j < size - i - 1 ; j++){
            if(array[j] > array[j+1]){
                int temp;
                temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
            }
        }
    }
}

int main(){

    int array[] = {1 , 10 , 9 , 6 , 3 , 5 , 7 , 2 , 4 , 8};
    int size = sizeof(array)/sizeof(array[0]);

    sortArray(array , size);

    for(int elements : array){
        std::cout << elements << ' ';
    }


    return 0;
}