// Inheritance using  constructor
#include <iostream>
#include <string.h>
using namespace std;

class Student
{
protected:
    char name[30];
    int age;

public:
    Student()
    {
    }
    Student(char n[30], int a)
    {
        strcpy(name, n);
        age=a;
    }
    void displayS()
    {
        cout << " name=" << name << endl
             << "Age=" << age << endl;
    }
};

class Boarder : public Student
{
protected:
    int roomNo;

public:
    Boarder()
    {
    }
    Boarder(char n[30], int a, int r) : Student(n, a)
    {
        roomNo = r;
    }

    void displayBoarder()
    {
        cout << "Room no.=" << roomNo << endl;
    }
};

class Dayscholor : public Student
{
protected:
    char address[30];
    int busNo;

public:
    Dayscholor()
    {
    }
    Dayscholor(char n[30], int a, char adrs[30], int bus) : Student(n, a)
    {
        strcpy(address, adrs);
        busNo = bus;
    }

    void displayD()
    {
        cout << "Address=" << address << endl
             << "Bus no.=" << busNo << endl;
    }
};
int main()
{
    Boarder b("bhuwan", 19, 204);
    b.displayS();
    b.displayBoarder();

    Dayscholor d("bhuwan", 19, "kathmandu", 504);
    d.displayS();
    d.displayD();
    return 0;
}