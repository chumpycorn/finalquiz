// question6.cpp
// Prints a simple left-aligned triangle of '*' characters.
// Input: single integer n
// Output: n lines (with a leading blank line per iteration in this implementation),
// where the i-th printed line contains i asterisks.

#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n; // number of triangle rows

    for (int i = 1; i <= n; i++){
        // print a newline before each row (this makes the output start with a blank line)
        cout << endl;
        // print i asterisks on the current line
        for (int j = 1; j <= i; j++){
            cout << "*";
        }
    }

    // implicit return 0
}