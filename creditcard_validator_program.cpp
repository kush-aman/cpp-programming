#include <iostream>

int getDigits(const int number){
    return number % 10 + number / 10 % 10;
}

int sumOddDigits(const std::string cardnumber){
    int sum=0;
    for(int i = cardnumber.size()-1 ; i >= 0 ; i -= 2){
        sum += getDigits(cardnumber[i]-'0');
    }
    return sum;
}

int sumEvenDigits(const std::string cardnumber){
    int sum=0;
    for(int i = cardnumber.size()-2 ; i >= 0 ; i -= 2){
        sum += getDigits(cardnumber[i]-'0')*2;
    }
    return sum;
}

int main(){

std::string cardnumber;
int result;

std::cout << "Enter your credit card number: ";
std::cin >> cardnumber;

result = sumEvenDigits(cardnumber) + sumOddDigits(cardnumber);
if(result % 10 == 0){
    std::cout << cardnumber << " is valid!" << '\n';
}
else{
    std::cout << cardnumber << " is not valid!" << '\n';
}
    return 0;
}