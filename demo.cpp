#include <iostream>
using namespace std;

int main() {
    int choice;
    string name;
    string reason;

    cout << "Do you want to enter your name? \n";
    cout << "1 = 'YES!' \n";
    cout << "0 = 'NO!'\n";
    cout << "Enter your choice: ";
    cin >> choice;

    if(choice == 1) {
        cout << "Enter your name: ";
        getline(cin >> ws, name);

        if(name.length() > 12) {
            cout << "Your name can't be over 12 characters!\n";
            cout << "Why your name is too long?: ";
            cin >> reason;

            if(reason.empty()) {
                cout << "Atleast respond to my question! \n";
            } 
            else {
                cout << "STFU! Your reason is too long! \n";
            }
        }
    }
    else if(choice == 0) {
        cout << "You EXITED the program! \n";
    }
    else {
        cout << "Invalid INPUT! \n";
    }

    return 0;
}
