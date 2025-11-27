#include <iostream>
using namespace std;

class Employee {
protected:
    int employeeID;
    double salary;
};

class PartTimeEmployee : protected Employee {
public:
    void calculateSalary(int hoursWorked) {
        employeeID = 501;
        salary = hoursWorked * 150.0;
        
        cout << "Employee ID: " << employeeID << endl;
        cout << "Hours Worked: " << hoursWorked << endl;
        cout << "Total Salary: Rs. " << salary << endl;
    }
};

int main() {
    PartTimeEmployee emp1;
    emp1.calculateSalary(40);
    
    cout << endl;
    
    PartTimeEmployee emp2;
    emp2.calculateSalary(25);
    
    return 0;
}
