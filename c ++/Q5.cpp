// Q5. Write a program to check the input characters for uppercase,
// lowercase, number of digits and other characters. Display appropriate
// message.


#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    if (isupper(ch))
        cout << "Uppercase Letter" << endl;
    else if (islower(ch))
        cout << "Lowercase Letter" << endl;
    else if (isdigit(ch))
        cout << "Digit" << endl;
    else
        cout << "Other Character" << endl;

    return 0;
}
// Q2. Write a program to calculate a Factorial of a number.