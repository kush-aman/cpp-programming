#include <iostream>
int main(){
// int number;
// std::cout << "Enter a number between (1 - 12): ";
// std::cin >> number; 
// switch(number){
//     case 1:
//         std::cout << "It's January!";
//         break;
//     case 2:
//         std::cout << "It's Feburary!";
//         break;  
//     case 3:
//         std::cout << "It's March!";
//         break;   
//     case 4:
//         std::cout << "It's April!";
//         break;
//     case 5:
//         std::cout << "It's May!";
//         break;
//     case 6:
//         std::cout << "It's June!";
//         break;
//     case 7:
//         std::cout << "It's July!";
//         break;    
//     case 8:
//         std::cout << "It's August!";
//         break;
//     case 9:
//         std::cout << "It's September!";
//         break;
//     case 10:
//         std::cout << "It's October!";
//         break;
//     case 11:
//         std::cout << "It's November!";
//         break;
//     case 12:
//         std::cout << "It's December!";
//         break;
//     default:
//         std::cout << "Invalid choice! Please chose a number between (1 - 12)";
//         break;                    
// }

char grade;
std::cout << "What letter grade?: ";
std::cin >> grade;

switch(grade){
    case 'A':
        std::cout << "You did great!";
        break;
    case 'B':
        std::cout << "You did good!";
        break;
    case 'C':
        std::cout << "You did okay!";
        break;
    case 'D':
        std::cout << "You did not do good!";
        break;
    case 'F':
        std::cout << "YOU FAILED!";
        break;
    default:
        std::cout << "Invalid choice! Enter a grade between (A - F)";
        break;                
}
    return 0;
}