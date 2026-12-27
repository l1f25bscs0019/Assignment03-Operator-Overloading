//Answer 1: ali and hamza have different name but we are comparing on basis of there runs as there runs are same thats why A == B print Yes
// Answer 2: I write operator!= as  !(*this == p) by simply writing not before equal to comparison
#include<iostream>
#include<string>
using namespace std;
class Player {
private:
    string name;
    int runs;
public:
    Player(string name = "Unknown", int runs = 0);
    bool operator==(const Player& p) const;
    bool operator!=(const Player& p) const;
    bool operator<(const Player& p) const;
    bool operator>(const Player& p) const;
    friend ostream& operator<<(ostream& out, const Player& p);
};
Player::Player(string name , int runs ) {
    this->name = name;
    this->runs = runs;
}
bool Player::operator==(const Player& p) const {
    return runs == p.runs;
}
bool Player:: operator!=(const Player& p) const {
    return !(*this == p);
}
bool Player ::operator<(const Player& p) const {
    return runs < p.runs;
}
bool Player ::operator>(const Player& p) const {
    return runs>p.runs;
}
ostream& operator<<(ostream& out, const Player& p) {
    out << p.name << " (" << p.runs << " runs)";
    return out;
}
int main() {
    Player a("Ali", 85);
    Player b("Hamza", 85);
    Player c("Usman", 102);
    cout << "Player A: " << a << endl;
    cout << "Player B: " << b << endl;
    cout << "Player C: " << c << endl;
    cout << "A == B : " << (a == b ? "Yes" : "No") << endl;
    cout << "A != C : " << (a != c ? "Yes" : "No") << endl;
    cout << "A < C : " << (a < c ? "Yes" : "No") << endl;
    cout << "A > C : " << (a > c ? "Yes" : "No") << endl;
    Player best = a;
    if (b > best) best = b;
    if (c > best) best = c;
    cout << "Top scorer: " << best << endl;
    return 0;
}

