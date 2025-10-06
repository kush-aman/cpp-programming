#include <iostream>
int main(){
   /* int correct = 8;//implict = automatically take the datatype 
    std::cout << correct;
    */
 int correct = 8;
 int questions = 10;
 double score = correct/(double)questions * 100;//(double) means explicity giving or changing the datatype even if already had a datatype.
 std::cout << score << "%";
    return 0;
}