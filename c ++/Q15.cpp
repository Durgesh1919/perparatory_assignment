// Q15. Input a string from the user. Count occurrences (case insensitive) of
// each alphabet in the string.

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    // Array to store frequency of A-Z
    int freq[26] = {0};

    // Count characters (case-insensitive)
    for (char ch : str) {
        if (isalpha(ch)) {
            ch = toupper(ch);   // convert to uppercase
            freq[ch - 'A']++;
        }
    }

    // Display occurrences (only for letters that appear)
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            cout << (char)('A' + i) << " : " << freq[i] << endl;
        }
    }

    return 0;
}
