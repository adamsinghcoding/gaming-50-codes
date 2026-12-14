// Exercise 49: Guess the Word
// Name: Adam Singh Bhati

#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "Name: Adam Singh Bhati\n";
    string secret = "planet", g;
    bool win = false;
    for (int i = 0; i < 3; i++) {
        cout << "Guess the space word: ";
        cin >> g;
        if (g == secret) {
            win = true;
            break;
        }
        cout << "Try again\n";
    }
    if (win) cout << "You win\n";
    else cout << "Game over. Word planet\n";
    return 0;
}
