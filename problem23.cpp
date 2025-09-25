#include <iostream>
#include <cmath>
using namespace std;
int main() {
     int n = 0;
     int value = 1;
     cin>>n;
     while (value * 2 < 30000) {
          value = value * 2;
          n++;
     }
     cout << "The largest value of n is " << n << endl;
     return 0;

}