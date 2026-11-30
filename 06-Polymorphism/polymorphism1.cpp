#include <iostream>
using namespace std;

class Base
{
public:
    virtual void display()
    {
        cout << "This is Base class." << endl;
    }
};

class Derived1 : public Base
{
public:
    void display()
    {
        cout << "This is Derived1 class." << endl;
    }
};

class Derived2 : public Base
{
public:
    void display()
    {
        cout << "This is Derived2 class." << endl;
    }
};

int main()
{
    Base b;
    Derived1 d1;
    Derived2 d2;

    Base *ptr;

    ptr = &b;
    ptr->display();

    ptr = &d1;
    ptr->display();

    ptr = &d2;
    ptr->display();

    return 0;
}