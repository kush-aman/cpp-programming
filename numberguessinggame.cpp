#include <iostream>

int main(){

    int num;
    int guess;
    int tries=0;

    srand(time(0));
    num = rand() % 100 + 1;

    std::cout << "**** NUMBER GUESSING GAME ****" << '\n';

    do{
        std::cout << "Enter a number between 1 to 100: ";
        std::cin >> guess;
        tries++;
        if(guess > num){
            std::cout << "Too high! Try again." << '\n';
        }
        else if(guess < num){
            std::cout << "Too low! Try again." << '\n';
        }
        else{
            std::cout << "Congratulations! You guessed the number. \n";
            std::cout << "The number was: " << num << '\n';
        }
    }while(guess != num);

    std::cout << "It took you " << tries << " tries to guess the number." << '\n'; 
    std::cout << "Thank you for playing!";
      
    return 0;
}   
