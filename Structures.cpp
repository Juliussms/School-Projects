#include <iostream>
#include <string>
using namespace std;

struct EmployeeRecord {
    string name;
    string ssn;
    double wage;
    int vacation_days;
    char type; // H = hourly, S = salaried
};

int main() {
    EmployeeRecord emp1;
    EmployeeRecord emp2;

    // employee 1
    cout << "Enter name for employee 1: ";
    getline(cin, emp1.name);
    cout << "Enter SSN for employee 1: ";
    cin >> emp1.ssn;
    cout << "Enter wage for employee 1: ";
    cin >> emp1.wage;
    cout << "Enter vacation days for employee 1: ";
    cin >> emp1.vacation_days;
    cout << "Enter H or S: ";
    cin >> emp1.type;
    cin.ignore();

    // employee 2
    cout << "Enter name for employee 2: ";
    getline(cin, emp2.name);
    cout << "Enter SSN for employee 2: ";
    cin >> emp2.ssn;
    cout << "Enter wage for employee 2: ";
    cin >> emp2.wage;
    cout << "Enter vacation days for employee 2: ";
    cin >> emp2.vacation_days;
    cout << "Enter H or S: ";
    cin >> emp2.type;

    // show results
    cout << "\nEmployee 1\n";
    cout << "Name: " << emp1.name << endl;
    cout << "SSN: " << emp1.ssn << endl;
    cout << "Pay: $" << emp1.wage << endl;

    cout << "\nEmployee 2\n";
    cout << "Name: " << emp2.name << endl;
    cout << "SSN: " << emp2.ssn << endl;
    cout << "Pay: $" << emp2.wage << endl;

    return 0;
}