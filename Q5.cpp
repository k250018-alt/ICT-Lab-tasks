#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    double salary;

public:
    void setName(const string& n) {
        name = n;
    }

    string getName() {
        return name;
    }

    void setSalary(double s) {
        if (s >= 0) salary = s;
        else cout << "Salary can't be negative!" << endl;
    }

    double getSalary() {
        return salary;
    }
};

int main() {
    Employee emp;
    emp.setName("Alice");
    emp.setSalary(5000);

    cout << "Employee Name: " << emp.getName() << endl;
    cout << "Employee Salary: $" << emp.getSalary() << endl;

    emp.setSalary(-100); // error test

    return 0;
}
