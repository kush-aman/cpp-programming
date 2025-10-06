#include <iostream>

void checkBalance(double balance){
    std::cout << "YOUR CURRENT BALANCE IS: " << balance << "$" << '\n';
}

double deposit(){
    double amount;
    std::cout << "ENTER THE AMOUNT TO DEPOSIT: ";
    std::cin >> amount;
    return amount;
}

double withdraw(double balance){
    double amount;
    std::cout << "ENTER THE AMOUNT YOU WANT TO WITHDRAW:";
    std::cin >> amount;
    if(amount > balance){
        std::cout << "INSUFFICIENT BALANCE!\n";
    }
    else{
        std::cout << "YOU HAVE SUCCESSFULLY WITHDRAWN " << amount << "$ FROM YOUR BANK ACCOUNT" << '\n';
        return amount;
    }
    return 0;
}
 
using namespace std;

int main(){
int choice;
double balance=0.0;

cout << "*** WELCOME TO THE BANK ***\n";
cout<< "1 - TO CHECK YOUR BALANCE\n";
cout << "2 - TO DEPOSIT YOUR MONEY\n";
cout << "3 - TO WITHDRAW YOUR MONEY\n";
cout << "4 - TO EXIT\n";

do{
    cout << "ENTER YOUR CHOICE: ";
    cin >> choice;
    switch(choice){
    case 1:
        checkBalance(balance);
        break;   
    case 2:
        balance += deposit();
        cout << "YOUR CURRENT BALANCE IS: " << balance << "$" << '\n';
        break;
    case 3:
        balance -= withdraw(balance);
        cout << "YOUR CURRENT BALANCE IS: " << balance << "$" << '\n';
        break; 
    case 4:
        cout << "THANK YOU FOR USING OUR SERVICES!\n";
        break;
    default:
        cout << "INVALID CHOICE!\n";
        break;
    }
    }while(choice != 4);

    return 0;
}