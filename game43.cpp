// Exercise 43: Adventure Inventory
// Name: Adam Singh Bhati

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    cout << "Name: Adam Singh Bhati\n";
    vector<string> bag = {"Key", "Map", "Potion"};
    cout << "Inventory\n";
    for (const string &x : bag) cout << "- " << x << "\n";
    return 0;
}
