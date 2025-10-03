#include <iostream>
using namespace std;
int numberOfDaysInFebruary(int year) {
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        return 29;
    else
        return 28;
}
int main() {
    cout << "Year\tDays in February" << endl;
    for (int year = 1985; year <= 2023; year++) {
        cout << year << "\t" << numberOfDaysInFebruary(year) << endl;}
    return 0;}