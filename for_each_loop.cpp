#include <iostream>

int main(){

    std::string students[] = {"Alice" , "bob" , "Charlie" , "David" , "Eve"};
    // for each loop , in this we are making another 
    // variable or string named mates which will take the 
    //value of students one by one
    for(std::string mates : students){ 
        std::cout << mates << '\n';
    }

    int grades[] = {90 , 89 , 69 , 78 , 56};
    for(int score : grades){
        std::cout << score << '\n';
    }


    return 0;
}