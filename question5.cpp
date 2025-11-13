// question5.cpp
// Reads n integers and prints the maximum value among them.
// Note: the variable is named `Min` in the code but it is used to track the current maximum.
// Input: first line n, then n integers
// Output: single integer — the maximum of the provided values

#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n; // number of values to read

    // initialize with a very small number so any real input will be larger
    int Min = -1e9;

    for (int i = 0; i < n; i++){
        int x;
        cin >> x; // read next value
        if (x > Min){
            // store new maximum
            Min = x;
        }
    }

    // print the maximum value seen
    cout << Min << endl;
}