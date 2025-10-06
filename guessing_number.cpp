#include <iostream>
#include <cmath>

int main(){
    srand(time(NULL));
    int guess;
    int tries=0;
    int min=1;
    int max=100;
    int answer = (rand()%max-min+1)+min;
    std::cout << "Guess a number between 1 and 100: ";
    do{
        std::cin >> guess;
        tries++;
        if(guess < answer){
            std::cout << "Too low! Try again: \n";
            std::cout << "Enter a number between 1 to 100: ";
        }
        else if(guess > answer){
            std::cout << "Too high! Try again: \n";
            std::cout << "Enter a number between 1 to 100: ";
        }
        else{
            std::cout << "Perfect! You guessed it right! The answer is " << answer << '\n';
        }
    }while(guess !=answer);
    std::cout << "It took " << tries << " tries to guess the number.";
    return 0;
}
