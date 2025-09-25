#include <iostream>
using namespace std;
int main() {
    int n;
    int pos = 0, neg = 0, total = 1, count = 0;
    while (true) {
        cin >> n;
        if (n == 0) break;
        if (n > 0) pos++;
        else neg++;
        count++;
        total++;
    }
    if (count == 0) {
        cout << "0 numbers entered" << endl;
    } else {
        cout << "The number of positives is " << pos << endl;
        cout << "The number of negatives is " << neg << endl;
        cout << "The total is " << total << endl;
        cout << "The average is " << static_cast<double>(total) / count << endl;
    }
    return 0;
}