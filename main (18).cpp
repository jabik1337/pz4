#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cin >> n;
    double result = 0;
    for (int i = 0; i < n; i++) {
        result = sqrt(2 + result);
    }
    cout << "Result = " << result << endl;
    return 0;
}



