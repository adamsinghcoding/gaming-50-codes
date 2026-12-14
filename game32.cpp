// Exercise 32: Word Scramble
// Name: Adam Singh Bhati

#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "Name: Adam Singh Bhati\n";
    string g;
    cout << "Unscramble P P A L E: ";
    cin >> g;
    if (g == "APPLE" || g == "Apple" || g == "apple") cout << "Correct\n";
    else cout << "Answer APPLE\n";
    return 0;
}
