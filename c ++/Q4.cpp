#include <iostream>
using namespace std;

int main() {
    int marks[5], total = 0;
    double avg;
    string grade;

    for (int i = 0; i < 5; i++) {
        cout << "Enter marks of subject " << i + 1 << ": ";
        cin >> marks[i];
        total += marks[i];
    }

    avg = total / 5.0;

    if (avg >= 90) grade = "Ex";
    else if (avg >= 80) grade = "A";
    else if (avg >= 70) grade = "B";
    else if (avg >= 60) grade = "C";
    else grade = "F";

    cout << "Total Marks = " << total << endl;
    cout << "Average = " << avg << endl;
    cout << "Grade = " << grade << endl;

    return 0;
}
