#include <iostream>
using namespace std;
int main(){
string name;

cout << "Enter you name: ";
getline(cin , name);

if(name.length() > 12){
    cout << "Your name can't be over 12 characters";
}
else{
    cout << "WELCOME" << name;
}


    return 0;
}