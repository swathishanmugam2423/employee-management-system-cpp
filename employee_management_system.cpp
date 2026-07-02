#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int empId;
    string name;
    float salary;

public:
    void getDetails() {
        cout << "Enter Employee ID: ";
        cin >> empId;

        cout << "Enter Employee Name: ";
        cin >> name;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displayDetails() {
        cout << "\n----- Employee Details -----\n";
        cout << "Employee ID   : " << empId << endl;
        cout << "Employee Name : " << name << endl;
        cout << "Salary        : " << salary << endl;
    }

    void searchEmployee(int id) {
        if (empId == id) {
            cout << "\nEmployee Found!\n";
            displayDetails();
        }
    }
};

int main() {
    Employee emp;
    int searchId;

    cout << "===== Employee Management System =====\n\n";

    emp.getDetails();

    cout << "\nEmployee Record Saved Successfully!\n";

    emp.displayDetails();

    cout << "\nEnter Employee ID to Search: ";
    cin >> searchId;

    emp.searchEmployee(searchId);

    return 0;
}
