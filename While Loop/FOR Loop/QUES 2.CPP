#include <iostream>
using namespace std;

int main() {
    const int CORRECT_PIN = 1102;
    const int MAX_ATTEMPTS = 3;
    int pin, attempts = 0;
    bool granted = false;

    do {
        cout << "Enter 4-digit PIN: ";
        cin >> pin;
        attempts++;

        if (pin == CORRECT_PIN) {
            granted = true;
            cout << "Access granted. Vault unlocked." << endl;
        } else if (attempts < MAX_ATTEMPTS) {
            cout << "Wrong PIN. Attempts left: "
                 << MAX_ATTEMPTS - attempts << endl;
        }
    } while (!granted && attempts < MAX_ATTEMPTS);

    if (!granted) {
        cout << "System LOCKED after 3 failed attempts." << endl;
    }
    return 0;
}