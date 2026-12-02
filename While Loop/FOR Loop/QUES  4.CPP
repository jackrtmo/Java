#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of terms N: ";
    cin >> n;

    int prev = 0, curr = 1;

    for (int i = 1; i <= n; i++) {
        cout << prev << " ";
        int next = prev + curr;
        prev = curr;
        curr = next;
    }
    cout << endl;
    return 0;
}
