// Q10. Read at most 10 names of students and store them into an array of
// char nameOfStudents[10][50]. Sort the array and display them back. Hint:
// Use qsort() method.

#include <iostream>
#include <cstring>   // for strcmp, strcpy
#include <cstdlib>   // for qsort
using namespace std;

#define MAX_STUDENTS 10
#define NAME_LEN 50

// Comparison function for qsort
int compareNames(const void* a, const void* b) {
    const char* nameA = (const char*)a;
    const char* nameB = (const char*)b;
    return strcmp(nameA, nameB);
}

int main() {
    char nameOfStudents[MAX_STUDENTS][NAME_LEN];
    int n;

    cout << "Enter number of students (max 10): ";
    cin >> n;

    if (n > MAX_STUDENTS) {
        cout << "Limit exceeded! Only 10 allowed.\n";
        return 1;
    }

    cout << "Enter " << n << " student names:\n";
    for (int i = 0; i < n; i++) {
        cin >> ws; // clear whitespace
        cin.getline(nameOfStudents[i], NAME_LEN);
    }

    // Sort using qsort
    qsort(nameOfStudents, n, NAME_LEN, compareNames);

    cout << "\nSorted Student Names:\n";
    for (int i = 0; i < n; i++) {
        cout << nameOfStudents[i] << endl;
    }

    return 0;
}
