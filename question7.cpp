
// question7.cpp
// Reads a single string from input, reverses it in-place, and prints the reversed string.
// Input: a single token (string without spaces)
// Output: the input string reversed followed by a newline

#include <iostream>
#include <string>
#include <algorithm> // provides std::reverse
using namespace std;

int main() {
    string s;
    // read the input string (stops at whitespace)
    cin >> s;

    // reverse the characters of the string in-place
    reverse(s.begin(), s.end());

    // output the reversed string
    cout << s << endl;

    return 0;
}

