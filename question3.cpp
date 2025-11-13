// question3.cpp
// Determines whether a given integer is even or odd.
// Input: a single integer x
// Output: the word "EVEN" if x is even, otherwise "ODD"

#include <iostream>
using namespace std;

int main(){
    int x;
    // read integer from input
    cin >> x;

    // check parity using modulo operator
    if (x % 2 == 0) {
        cout <<"EVEN" << endl; // even case
    } else {
        cout << "ODD" << endl;  // odd case
    }

    // implicit return 0 (allowed in C++ main)
}