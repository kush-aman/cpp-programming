#include <iostream>

int main(){

    std::string cars[][3] = {{"Mustang" , "Escape" , "F-150"},
                            {"Corvette" , "Equinox" , "Silverado"},
                            {"Challenger" , "Durango" , "Ram 1500"}};
                            //The first square bracket in cars[][] is for rows
                            //and the second square bracket is for columns
 
    int rows = sizeof(cars)/sizeof(cars[0]);//In this sizeof(cars) just take
                                            //9 bits for example and sizeof(cars[0]) will
                                            //take 3 bits because we just typed in one 
                                            //square bracket so it will take first {"Mustang" , "Escape" , "F-150"}
                                            //as a single element and it contains for example one word is of 1 bit
                                            //and there are 3 words so 3 bit now if we divide them we get 3 as an answer.
    int columns = sizeof(cars[0])/sizeof(cars[0][0]);   //In this sizeof(cars[0]) for example
                                                        //take 3 bits and sizeof(cars[0][0]) will have 1 bit because
                                                        //it will take the first element "Mustang" because we typed in both
                                                        //square bracket for defining it in 2-Dimension.
                                                        //So now if we divide them we get 3 as an answer.                      
    for (int i=0 ; i < rows ; i++){
        for (int j=0 ; j < columns ; j++){
            std::cout << cars[i][j] << " ";
        }
        std::cout << '\n';
    }

    return 0;
}