#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a non-negative integer N: ";
    cin >> n;

    if (n < 0) {
        cout << "Error: factorial is not defined for negative numbers." << endl;
        return 1;
    }

    unsigned long long fact = 1;     // handles 0! = 1 automatically
    for (int i = 2; i <= n; i++) {
        fact *= i;
    }

    cout << n << "! = " << fact << endl;
    return 0;
}