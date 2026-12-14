// Exercise 44: Escape Wallet Puzzle
// Name: Adam Singh Bhati

#include <iostream>
using namespace std;

int main() {
    cout << "Name: Adam Singh Bhati\n";
    int balance = 50, d;
    cout << "Balance 50. Deposit: ";
    cin >> d;
    if (d < 0) {
        cout << "Invalid\n";
        return 0;
    }
    balance += d;
    cout << "New balance " << balance << "\n";
    if (balance == 75) cout << "Door unlocked\n";
    else if (balance > 75) cout << "Too much\n";
    else cout << "Need more coins\n";
    return 0;
}
