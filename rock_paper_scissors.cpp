#include <iostream>
#include <cmath>
#include <ctime>

int getComputerChoice(){
    return rand() % 3 + 1;
}
int getUserChoice(int choice){
    std::cout << "Enter your choice: ";
    std::cin >> choice;
    return choice;
}
using namespace std;

int main(){
srand(time(NULL));

int choice;
cout << "*** WELCOME TO THE TOCK < PAPER AND SCISOSRS GAME ***\n";
cout << "1 - ROCK\n";
cout << "2 - PAPER\n";
cout << "3 - SCISSORS\n";

int userChoice = getUserChoice(choice);
int computerChoice = getComputerChoice();

if(userChoice == computerChoice){
    cout << "It is a TIE! You both chose " << userChoice << '\n';
}
else if(userChoice == 1 && computerChoice == 3){
    cout << "You WIN! Your opponent chose Scissors\n";
}
else if(userChoice == 2 && computerChoice == 1){
    cout << "You WIN! Your opponent choise Rock\n";
}
else if(userChoice == 3 && computerChoice == 2){
    cout << "You WIN! Your opponent chose Paper\n";
}
else{
    cout << "You LOSE!\n";
    switch(computerChoice){
        case 1:
            cout << "Your opponent chose Rock\n";
            break;
        case 2:
            cout << "Your opponent chose Paper\n";
            break;
        case 3:
            cout << "Your opponent chose Scissors\n";
            break;    
    }
}
    return 0;
}