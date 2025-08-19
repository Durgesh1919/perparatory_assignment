// Q9. Accept an integer number and when the program is executed print the
// binary, octal and hexadecimal equivalent of the given number.

#include <iostream>
using namespace std;

// Recursive function for Octal conversion
void toOctal(int n) {
    if (n == 0) return;
    toOctal(n / 8);
    cout << n % 8;
}

// Recursive function for Hexadecimal conversion
void toHex(int n) {
    if (n == 0) return;
    toHex(n / 16);
    int rem = n % 16;
    if (rem < 10)
        cout << rem;
    else
        cout << (char)('A' + rem - 10);
}

// Function for Binary conversion using bitwise operators
void toBinary(int n) {
    if (n == 0) {
        cout << 0;
        return;
    }
    bool started = false; // to skip leading zeros
    for (int i = 31; i >= 0; i--) {
        int bit = (n >> i) & 1;
        if (bit) started = true;
        if (started) cout << bit;
    }
}

int main() {
    int num;
    cout << "Enter Number : ";
    cin >> num;

    cout << "Given Number : " << num << endl;

    cout << "Binary equivalent : ";
    toBinary(num);
    cout << endl;

    cout << "Octal equivalent : ";
    if (num == 0) cout << 0;
    else toOctal(num);
    cout << endl;

    cout << "Hexadecimal equivalent : ";
    if (num == 0) cout << 0;
    else toHex(num);
    cout << endl;

    return 0;
}
