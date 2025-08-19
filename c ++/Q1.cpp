// Q1. Write a program to input n numbers on command line argument and
// calculate maximum of them.


#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter how many numbers: ";
    cin >> n;

    int num, max;
    cout << "Enter number 1: ";
    cin >> num;
    max = num;  // first number as max

    for (int i = 2; i <= n; i++) {
        cout << "Enter number " << i << ": ";
        cin >> num;
        if (num > max) {
            max = num;
        }
    }

    cout << "Maximum number = " << max << endl;
    return 0;
}
