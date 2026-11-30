#include <iostream>
using namespace std;
class Person
{
protected:
    char name[40];
    int age;

public:
    void setperson()
    {
        cout << "enter name and age:";
        cin >> name >> age;
    }
    void displayperson()
    {
        cout << "name=" << name << endl
             << "age:" << age << endl;
    }
};

class Student : public Person
{
protected:
    int roll;

public:
    void setstudent()
    {
        cout << "enter roll:";
        cin >> roll;
    }
    void displaystudent()
    {
        cout << "roll=" << roll << endl;
    }
};
class Employee : public Person
{
protected:
    char address[40];

public:
    void setemployee()
    {
        cout << "enter address:";
        cin >> address;
    }
    void displayemployee()
    {
        cout << "address=" << address << endl;
    }
};
class Permanent : public Employee
{
protected:
    int id, insuranceamount;

public:
    void setamount()
    {
        cout << "enter id and insurance amount:";
        cin >> id >> insuranceamount;
    }
    void displayamount()
    {
        cout << "id=" << id << endl
             << "insuranceamount=" << insuranceamount << endl;
    }
};

class Temporary : public Employee
{
protected:
    int tempid;

public:
    void settempemployee()
    {
        cout << "enter temporary id:";
        cin >> tempid;
    }
    void displaytempemployee()
    {
        cout << "tmep id=" << tempid << endl;
    }
};

class Contact : public Temporary
{
protected:
    int salary; 
    char contactdate[40];

public:
    void inputcontact()
    {
        cout << "enter salary and contactdate:";
        cin >> salary >> contactdate;
    }
    void displaycontact()
    {
        cout << "salary=" << salary << endl
             << "contactdate=" << contactdate << endl;
    }
};

class Dailywage : public Temporary
{
protected:
    int rateperday;

public:
    void inputdailywage()
    {
        cout << "enter rateperday:";
        cin >> rateperday;
    }
    void displaydailywage()
    {
        cout << "rateperday=" << rateperday << endl;
    }
};

int main()
{
    Student s;
    cout<<"Information for student:\n";
    s.setperson();
    s.displayperson();
    s.setstudent();
    s.displaystudent();

    cout<<"\nInformation of Permanent Employee:\n";
    Permanent p;
    p.setperson();
    p.displayperson();
    p.setemployee();
    p.displayemployee();
    p.setamount();
    p.displayamount();

    cout<<"\n Information of Contactable Temporary Employee:\n";
    Contact c;
    c.setperson();
    c.displayperson();
    c.setemployee();
    c.displayemployee();
    c.settempemployee();
    c.displaytempemployee();
    c.inputcontact();
    c.displaycontact();

    cout<<"\nInformation of Temporary Employee with daily wage:\n";
    Dailywage d;
    d.setperson();
    d.displayperson();
    d.setemployee();
    d.displayemployee();
    d.settempemployee();
    d.displaytempemployee();
    d.inputdailywage();
    d.displaydailywage();

    return 0;
}