#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    string name;
    double basicSalary;
public:
    Employee(string n, double s) {
        name = n;
        basicSalary = s;
    }
    virtual void calculateSalary() {
        cout << "Salary: " << basicSalary << endl;
    }
};

class PermanentEmployee : public Employee {
public:
    PermanentEmployee(string n, double s) : Employee(n, s) {}
    void calculateSalary() {
        cout << name << " salary: " << basicSalary + 5000 << endl;
    }
};

class ContractEmployee : public Employee {
public:
    ContractEmployee(string n, double s) : Employee(n, s) {}
    void calculateSalary() {
        cout << name << " salary: " << basicSalary + 2000 << endl;
    }
};

int main() {
    PermanentEmployee p("Aman", 30000);
    ContractEmployee c("Riya", 25000);
    Employee *ptr;

    ptr = &p;
    ptr->calculateSalary();
    ptr = &c;
    ptr->calculateSalary();
    return 0;
}
