// Q11. Create a structure called Employee that includes three fields - a first
// name (type String), a last name (type String) and a monthly salary (double).
// Write functions to initialize the fields, print them and modify the values in
// the given object.

#include <iostream>
#include <string>
using namespace std;

struct Employee {
    string firstName;
    string lastName;
    double monthlySalary;
};

// Function to initialize employee
void emp_init(Employee* e, string fName, string lName, double salary) {
    e->firstName = fName;
    e->lastName = lName;
    e->monthlySalary = (salary < 0) ? 0 : salary; // avoid negative salary
}

// Function to set salary
void set_salary(Employee* e, double sal) {
    if (sal >= 0)
        e->monthlySalary = sal;
    else
        cout << "Invalid salary, keeping old salary.\n";
}

// Function to display employee info
void emp_display(Employee* e) {
    cout << "Employee: " << e->firstName << " " << e->lastName
         << "\nMonthly Salary: " << e->monthlySalary
         << "\nYearly Salary: " << e->monthlySalary * 12 << endl;
}

int main() {
    Employee e1, e2;
    string fName, lName;
    double salary;

    // Input employee 1
    cout << "Enter First Name of Employee 1: ";
    cin >> fName;
    cout << "Enter Last Name of Employee 1: ";
    cin >> lName;
    cout << "Enter Monthly Salary of Employee 1: ";
    cin >> salary;
    emp_init(&e1, fName, lName, salary);

    // Input employee 2
    cout << "\nEnter First Name of Employee 2: ";
    cin >> fName;
    cout << "Enter Last Name of Employee 2: ";
    cin >> lName;
    cout << "Enter Monthly Salary of Employee 2: ";
    cin >> salary;
    emp_init(&e2, fName, lName, salary);

    cout << "\nInitial Employee Details:\n";
    emp_display(&e1);
    cout << endl;
    emp_display(&e2);

    // Give 10% raise
    set_salary(&e1, e1.monthlySalary * 1.10);
    set_salary(&e2, e2.monthlySalary * 1.10);

    cout << "\nAfter 10% Raise:\n";
    emp_display(&e1);
    cout << endl;
    emp_display(&e2);

    return 0;
}
