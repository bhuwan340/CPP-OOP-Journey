 // DIAMOND PROBLEM IN HYBRID INHERITANCE
#include <iostream>
#include <string.h>
using namespace std;

class University
{
protected:
    char name[30];
    char location[40];

public:
    University()
    {
    }
    University(char n[], char l[])
    {
        strcpy(name, n);
        strcpy(location, l);
    }
    void displayU()
    {
        cout << "name=" << name << endl
             << "location=" << location << endl;
    }
};
class Affiliatedclz : virtual public University
{
protected:
    char nameA[30], address[40];
    int noofprogram;

public:
    Affiliatedclz()
    {
    }
    Affiliatedclz(char n[], char l[], char nA[], char aA[], int no) : University(n, l)
    {
        strcpy(nameA, nA);
        strcpy(address, aA);
        noofprogram = no;
    }
    void displayA()
    {
        cout << "clz name=" << nameA << endl
             << "address=" << address << endl;
    }
};

class Constituentclz : virtual public University
{
protected:
    char school[30];
    char dean[40];

public:
    Constituentclz()
    {
    }
    Constituentclz(char n[], char l[], char s[], char d[]) : University(n, l)
    {
        strcpy(school, s);
        strcpy(dean, d);
    }
    void displayC()
    {
        cout << "school=" << school << endl
             << "dean=" << dean << endl;
    }
};

class Student : public Affiliatedclz, public Constituentclz
{
protected:
    char nameS[40];
    char program[40];
    char enrolledyear[40];

public:
    Student()
    {
    }
    Student(char n[], char l[], char nA[], char aA[], int no, char s[], char d[], char nS[], char p[], char eS[]) : University(n, l), Affiliatedclz(n, l, nA, aA, no), Constituentclz(n, l, s, d)
    {
        strcpy(nameS, nS);
        strcpy(program, p);
        strcpy(enrolledyear, eS);
    }
    void displayS()
    {
        cout << "student name=" << nameS << endl
             << "program=" << program << endl
             << "enrolled year=" << enrolledyear << endl;
    }
};

int main()
{
    Student s1("POU", "Lekhnath", "NCIT", "balkumari", 7, "SoE", "Rajesh hamal", "Bhuwan","IT", "2024");
    s1.displayU();
    s1.displayA();
    s1.displayC();
    s1.displayS();

    return 0;
}