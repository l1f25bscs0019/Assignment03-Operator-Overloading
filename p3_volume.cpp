// Answer 1: tv++ print Volume 6 because the function is returning the old object(volume 6) and volume will become 7 after printing
// Answer 2:postfix operator++ have an int parameter to differentiatre it from prefix(overload) only by chaging number of parameters
#include<iostream>
#include<string>
using namespace std;

class Volume {
private:
    int level;
public:
    Volume(int level = 5);
    Volume& operator++();
    Volume operator++(int);
    Volume& operator--();
    Volume operator--(int);
    friend ostream& operator<<(ostream& out, const Volume& v);
};
Volume::Volume(int level) {
    if (level >= 0 && level <= 10)
        this->level = level;
    else if (level < 0)
        this->level = 0;
    else
        this->level = 10;
}

Volume& Volume:: operator++() {
    if (level < 10)
        level++;
    else
        cout << "[Max volume]" << endl;
    return *this;
}
Volume Volume:: operator++(int) {
    Volume old = *this;
    ++(*this);
    return old;
}
Volume& Volume:: operator--() {
    if (level>0)
        level--;
    else
        cout << "[Already mute]" << endl;
    return *this;
}
Volume Volume:: operator--(int) {
    Volume old = *this;
    --(*this);
    return old;
}
ostream& operator<<(ostream& out, const Volume& v) {
    if (v.level == 0)
        out << "Mute";
    else
        out << "Volume " << v.level;
    return out;
}
int main() {
    Volume tv;
    cout << "Start: " << tv << endl;
    cout << "++tv : " << ++tv << endl;
    cout << "tv++ : " << tv++ << endl;
    cout << "Now : " << tv << endl;
    cout << "--tv : " << --tv << endl;
    cout << "tv-- : " << tv-- << endl;
    cout << "Now : " << tv << endl;

    Volume quiet(1);
    --quiet;
    cout << "Quiet: " << quiet << endl;
    --quiet;
    Volume loud(10);
    ++loud;
    cout << "Loud: " << loud << endl;

    string presses;
    cout << "Enter button presses (+ or -): ";
    cin >> presses;
    for (int i = 0; i < presses.length(); i++) {
        if (presses[i] == '+')
            ++tv;
        else if (presses[i] == '-')
            --tv;
    }
    cout << "Final: " << tv << endl;
    return 0;
}

