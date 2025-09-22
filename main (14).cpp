#include <iostream>
using namespace std;

int main() {
    int sum = 0, count = 0;
    for (int i = 0; i <= 100; i++) {
        if (i % 7 == 0) {
            sum += i;
            count++;
        }
    }
    cout << "Sum = " << sum << ", Count = " << count << endl;
    return 0;
}

