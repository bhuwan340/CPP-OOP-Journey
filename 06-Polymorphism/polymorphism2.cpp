
#include <iostream>
#include <string>
using namespace std;

// Base class
class Employee
{
protected:
    string name;
    int id;

public:
    Employee(string n, int i)
    {
        name = n;
        id = i;
    }

    virtual double calculateSalary()
    {
        return 0.0;
    }

    virtual void display()
    {
        cout << "Employee ID: " << id << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Salary: Rs. " << calculateSalary() << endl;
    }

    virtual ~Employee() {}
};

// Derived class 1
class FullTimeEmployee : public Employee
{
private:
    double monthlySalary;
    double bonus;

public:
    FullTimeEmployee(string n, int i, double s, double b)
        : Employee(n, i)
    {
        monthlySalary = s;
        bonus = b;
    }

    double calculateSalary() override
    {
        return monthlySalary + bonus;
    }
};

// Derived class 2
class PartTimeEmployee : public Employee
{
private:
    int hoursWorked;
    double hourlyRate;

public:
    PartTimeEmployee(string n, int i, int h, double r)
        : Employee(n, i)
    {
        hoursWorked = h;
        hourlyRate = r;
    }

    double calculateSalary() override
    {
        return hoursWorked * hourlyRate;
    }
};

// Main function
int main()
{
    FullTimeEmployee e1("Bhuwan", 101, 40000, 5000);
    PartTimeEmployee e2("Uttam", 102, 80, 500);

    Employee *ptr;

    cout << "===== FULL TIME EMPLOYEE =====" << endl;
    ptr = &e1;
    ptr->display();

    cout << "\n===== PART TIME EMPLOYEE =====" << endl;
    ptr = &e2;
    ptr->display();

    return 0;
}
