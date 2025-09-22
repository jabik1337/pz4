#include <iostream>
#include <cmath>
using namespace std;

int main() {
    for (int x = 0; x <= 180; x += 10) {
        double rad = x * M_PI / 180.0; 
        cout << "x = " << x << ", y = " << cos(rad) << endl;
    }
    return 0;
}


