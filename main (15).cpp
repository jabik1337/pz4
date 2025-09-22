#include <iostream>
using namespace std;

int main() {
    int n, posSum = 0, negSum = 0, posCount = 0, negCount = 0;
    for (int i = 0; i < 10; i++) {
        cin >> n;
        if (n > 0) { posSum += n; posCount++; }
        else if (n < 0) { negSum += n; negCount++; }
    }
    cout << "Positive sum = " << posSum << ", count = " << posCount << endl;
    cout << "Negative sum = " << negSum << ", count = " << negCount << endl;
    return 0;
}


