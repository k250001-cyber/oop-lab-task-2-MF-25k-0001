#include <iostream>
#include "Employee.h"
using namespace std;

void Employee::get_data() {
    cout << "Enter employee name: ";
    cin.ignore();
    getline(cin, name);
    cout << "Enter monthly salary: ";
    cin >> monthlySalary;
    cout << "Enter tax percentage: ";
    cin >> taxPercentage;
}

double Employee::Salary_after_tax() {
    double tax = (taxPercentage / 100) * monthlySalary;
    return monthlySalary - tax;
}

void Employee::update_tax_percentage() {
    cout << "Enter new tax percentage: ";
    cin >> taxPercentage;
    cout << "Tax percentage updated to " << taxPercentage << "%" << endl;
    cout << "New salary after tax: " << Salary_after_tax() << endl;
}

void Employee::display() {
    cout << "\nEmployee: " << name << endl;
    cout << "Monthly Salary: " << monthlySalary << endl;
    cout << "Tax Percentage: " << taxPercentage << "%" << endl;
    cout << "Salary after tax: " << Salary_after_tax() << endl;
}
