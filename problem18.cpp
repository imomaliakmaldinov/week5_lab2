#include <iostream>
#include <cmath>
#include <string>
using namespace std;
int main() {
    string bin;
    cin >> bin;
    int dec = 0;
    int power = 0;
    for (int i = bin.length() - 1; i >= 0; i--) {
        if (bin[i] == '1') {
            dec += pow(2, power);
        }
        power++;
    }
    cout <<"The decimal value is "<< dec << endl;

}