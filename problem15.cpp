#include <iostream>
using namespace std;
int main() {
    int n, i;
    float sum = 0.0;
    cin >> n;
    for (i = 1; i <= n; i++) {
        if (i < n) {
            cout <<"1/"<< i <<" + ";
            sum += 1.0/(float)i;
        }
        if (i == n) {
            cout <<"1/"<< i;
            sum += 1.0/(float)i;
        }
    }
    cout <<" = " << sum;
    return 0;
}