// Q8. Write a program to read the name of a student (studentName), roll
// Number (rollNo) and marks (totalMarks) obtained. rollNo may be an
// alphanumeric string. Display the data as read. Hint: Create a Student
// structure and write appropriate functions.


#include <iostream>
#include <string>
using namespace std;

// Structure definition
struct Student {
    string studentName;
    string rollNo;     // alphanumeric roll number
    int totalMarks;
};

// Function to read student data
void readStudent(Student &s) {
    cout << "Enter Student Name: ";
    getline(cin, s.studentName);  // read full name

    cout << "Enter Roll Number: ";
    cin >> s.rollNo;

    cout << "Enter Total Marks: ";
    cin >> s.totalMarks;

    cin.ignore(); // clear buffer if needed
}

// Function to display student data
void displayStudent(const Student &s) {
    cout << "\n--- Student Details ---\n";
    cout << "Name       : " << s.studentName << endl;
    cout << "Roll Number: " << s.rollNo << endl;
    cout << "Total Marks: " << s.totalMarks << endl;
}

int main() {
    Student s;

    // Read student details
    readStudent(s);

    // Display student details
    displayStudent(s);

    return 0;
}
