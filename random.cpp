#include <iostream>
int main(){
    srand(time(NULL));

    int num = (rand() % 100)+1;

    std::cout << "Random number: " << num << '\n';

    return 0;
}