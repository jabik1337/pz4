#include <iostream>
using namespace std;

int main() {
    int sum = 0, count = 0, i = 1;
    while (count < 10) {
        if (i % 5 == 0) {
            sum += i;
            count++;
        }
        i++;
    }
    cout << "Sum = " << sum << endl;
    return 0;
}
