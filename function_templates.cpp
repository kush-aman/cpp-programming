#include <iostream>

// template <typename T> 
// T max(T x , T y){                this T will work if both the datatypes are same at the same time
//     return (x>y) ? x : y ;       if we put an integer value and another of double it will throw
// }                                an error.

template <typename T , typename U> // this is how we define two datatypes for use in single program
auto max(T x , U y){ // this auto function automatically choose the datatype according to the
    return (x > y) ? x : y; // output/result
}

int main(){

    std::cout << max(1.5 , 1) << '\n';

    return 0;
}