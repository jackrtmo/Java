#include <iostream>
using namespace std;

int main() {
    int height;
    cout << "Enter the height of the triangle: ";
    cin >> height;

    for (int row = 1; row <= height; row++) {          // outer: rows
        for (int space = 1; space <= height - row; space++) {
            cout << " ";                                // leading spaces
        }
        for (int star = 1; star <= row; star++) {
            cout << "*";                                // asterisks
        }
        cout << endl;
    }
    return 0;
}