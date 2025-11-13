// question4.cpp
// Reads an integer N and then N integers; counts how many of the N integers are positive (> 0).
// Input: first line N, then N integers
// Output: a single integer — the count of positive numbers among the N values

#include <iostream>
using namespace std;

int main() {
    int n;
    // number of values to read
    cin >> n;

    int count = 0; // number of positive values seen so far
    for (int i = 0; i < n; i ++) {
        int x;
        cin >> x; // read next value
        if (x > 0) {
            count++; // increment when value is strictly positive
        }
    }

    // print the final count
    cout << count << endl;
}
// Example: input "5 1 -2 3 0 4" -> output "3"