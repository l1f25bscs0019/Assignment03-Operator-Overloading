// Error : too many parameters for this operator function
// Reason : must be a friend function because the left operand is cout not a Data object
#include<iostream>
#include<string>
#include<fstream>
using namespace std;
class Data {
private:
    int gb;
    int mb;
    void fix();
public:
    Data(int gb = 0, int mb = 0);
    Data operator+(const Data& d) const;
    bool operator>(const Data& d) const;
    friend ostream& operator<<(ostream& out, const Data& d);
    friend istream& operator>>(istream& in, Data& d);
};
void Data::fix() {
    gb += (mb / 1024);
    mb = (mb % 1024);
}
Data::Data(int gb , int mb ) {
    this->gb = gb;
    this->mb = mb;
    fix();
}
Data Data:: operator+(const Data& d) const {
    Data data(gb + d.gb, mb + d.mb);
    return data;
}
bool Data::operator>(const Data& d) const {
    int data1 = mb+ (gb * 1024);
    int data2 = d.mb + (d.gb * 1024);
    return data1 > data2;
}
ostream& operator<<(ostream& out, const Data& d) {
    out << d.gb << " GB " << d.mb << " MB";
    return out;
}
istream& operator>>(istream& in, Data& d) {
    in >> d.gb >> d.mb;
    d.fix();
    return in;
}
int main() {
    Data a(1, 500);
    Data b(0, 700);
    Data c(0, 2100);
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << c << endl;
    cout << "a + b = " << a + b << endl;
    cout << "a > b : " << (a > b ? "Yes" : "No") << endl;
    cout << "a > c : " << (a > c ? "Yes" : "No") << endl;

    // ---- Part B: write your code below this line ----
    int days = 0;
    cout << "How many days? ";
    cin >> days;
    Data total;
    Data highest;
    int highest_day = 1;
    ofstream file("usage.txt");
    for (int i = 1; i <= days; i++) {
        Data today;
        cout << "Day " << i << " usage(GB MB) :";
        cin >> today;
        total = total + today;
        if (today > highest) {
            highest = today;
            highest_day = i;
        }
        file << "Day " << i << ": " << today << endl;
    }
    file << "Total : "<<total << endl;
    file << "Highest: Day " << highest_day << endl;
    return 0;
}
