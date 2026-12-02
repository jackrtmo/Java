#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    if (num < 0) {
        cout << "-";
        num = -num;
    }

    cout << "Reversed: ";
    do {
        cout << num % 10;     // extract and print last digit
        num /= 10;            // remove last digit
    } while (num != 0);
    cout << endl;
    return 0;
}