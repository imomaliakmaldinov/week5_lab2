#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double rent = 1000;
    double total = 0;
    cout << fixed << setprecision(2);
    for (int year = 1; year <= 5; year++) {
        double sum = rent * 12;
        total += sum;
        cout << "Year " << year << ": Monthly rent = $" << rent;
        cout << ", total = $" << total << endl;
        rent *= 1.03;
    }
    cout << "The total rent for 5 years is $" << total << endl;
}
