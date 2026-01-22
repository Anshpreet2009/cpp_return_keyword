#include <iostream>

// Here's what a return keyword does:
// It returns some value back to where the function has been called

// The main function of our program is an int type
// Therefore, it is supposed to return a specific int value
// If that value is not returned, that means the program has failed

// Make sure the datatype of the function matches what it is supposed to return
// If the function is not supposed to return anything, make the function a void type

double square(double length);

int main(){
    double length = 5.0;

    std::cout << square(length);

    return 0;
}

double square(double length){
    return length * length;
}

