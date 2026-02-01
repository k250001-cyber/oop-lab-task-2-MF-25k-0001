#include <iostream>
#include "Employee.h"
using namespace std;
// to run these files. make a project in dev++ and chose terminal. after add these files Employee.h implement.cpp and main.cpp in project. then run
int main() {
    Employee emp1, emp2, emp3;
    
    cout << "Enter details for Employee 1:" << endl;
    emp1.get_data();
    
    cout << "\nEnter details for Employee 2:" << endl;
    emp2.get_data();
    
    cout << "\nEnter details for Employee 3:" << endl;
    emp3.get_data();
    
    emp1.display();
    emp2.display();
    emp3.display();
    
    cout << "\n\nUpdating tax for Employee 1:" << endl;
    emp1.update_tax_percentage();
    
    return 0;
}
