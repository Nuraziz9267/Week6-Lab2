#include <iostream>
using namespace std;
void displaySortedNumber(double a, double b, double c) {
    double temp;
    if (a > b) { temp = a; a = b; b = temp; }
    if (a > c) { temp = a; a = c; c = temp; }
    if (b > c) { temp = b; b = c; c = temp; }
    cout << a << " " << b << " " << c << endl;}
int main() {
    double x, y, z;
    cout << "Enter 3 numbers: ";
    cin >> x >> y >> z;
    cout << "Sorted numbers: ";
    displaySortedNumber(x, y, z);
    return 0;}