// question2.cpp
// Reads an integer n and prints the sum 1 + 2 + ... + n.
// Input: a single integer n (expected non-negative)
// Output: single integer — the sum of the first n positive integers

#include <iostream>
using namespace std;

int main(){
    int n;
    // read how many first integers to sum
    cin >> n;

    int sum = 0;
    // accumulate from 1 to n inclusive
    for (int i = 1; i <= n; i++) {
        sum += i; // add current i to running total
    }

    // print the final sum followed by newline
    cout << sum << endl;
    return 0;
}