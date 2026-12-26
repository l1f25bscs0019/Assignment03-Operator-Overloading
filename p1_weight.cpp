//Answer 1: operator+ written with the word const at the end to ensure that this function will not change any data member of the object who call that function
//Answer 2: operator<< is a friend function because while calling there will be no class object on left of insertion operator 
#include <iostream>
using namespace std;

class Weight {
private:
    int kg;
    int grams;
    void fix();
public:
    Weight(int kg = 0, int grams = 0);
    Weight operator+(const Weight& w) const;
    friend ostream& operator<<(ostream& out, const Weight& w);
};

void Weight::fix() {
    kg = kg + (grams/1000);                          // (a)
    grams = grams%1000;                            // (b)
}

Weight::Weight(int kg, int grams) {
    this->kg = kg;
    this->grams= grams;                            // (c)
    fix();
}

Weight Weight::operator+(const Weight& w) const {       // (d)
    Weight result(kg + w.kg, grams+w.grams);          // (e)
    return result;
}

ostream& operator<<(ostream& out, const Weight& w) {   // (f)
    out << w.kg << " kg " << w.grams << " g";
    return out;                                    // (g)
}

int main() {
    Weight rice(5, 750);
    Weight sugar(2, 400);
    Weight flour(0, 2500);
    cout << "Rice: " << rice << endl;
    cout << "Sugar: " << sugar << endl;
    cout << "Flour: " << flour << endl;
    cout << "Rice + Sugar = " << rice + sugar << endl;
    Weight total = rice + sugar + flour;
    cout << "Total = " << total << endl;
    return 0;
}
