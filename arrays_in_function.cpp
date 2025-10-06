#include <iostream>

double getTotal(double prices[] , int size);

int main(){

    double prices[] = {45.05 , 12.55 , 67.65 , 23.45};
    int size = sizeof(prices)/sizeof(double);
    double total = getTotal(prices , size);

    std::cout << "Total: $" << total << '\n';

    return 0;
}

double getTotal(double prices[] , int size){
    double total = 0.0;
    for( int i=0 ; i < size ; i++){
        total += prices[i];
    }
    return total;
}