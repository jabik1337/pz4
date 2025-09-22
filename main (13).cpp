#include <iostream>
using namespace std;

int main() {
    long long product = 1;
    for (int i = 2; i <= 30; i += 2) {
        product *= i;
    }
    cout << "Product = " << product << endl;
    return 0;
}

