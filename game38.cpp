// Exercise 38: Player Score Class
// Name: Adam Singh Bhati

#include <iostream>
#include <string>
using namespace std;

class Player {
    string name;
    int score;
public:
    Player(string n) : name(n), score(0) {}
    void add(int p) { if (p > 0) score += p; }
    void show() const { cout << name << " score " << score << "\n"; }
};

int main() {
    cout << "Name: Adam Singh Bhati\n";
    Player p("Adam Singh Bhati");
    p.add(10);
    p.add(5);
    p.show();
    return 0;
}
