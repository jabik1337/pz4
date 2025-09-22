#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a = 1.5, b = 5.5;
    int k;
    cin >> k;
    double h = (b - a) / k;

    for (int i = 0; i <= k; i++) {
        double x = a + i * h;
        double y = sin(exp(x)) - pow(log(x), 2);
        cout << "x = " << x << ", y = " << y << endl;
    }
    return 0;
}



