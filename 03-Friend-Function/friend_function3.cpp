#include <iostream>
using namespace std;

class One; 
class Two;
void swap(One &obj1, Two &obj2);

class One
{
    int x;

public:
    void setx();
    void displayx();
    // friend void swap(One &obj1, Two &obj2);
    void swap(Two &obj2);
};

class Two
{
    int y;

public:
    void sety();
    void displayy();
    // friend void swap(One obj1,Two obj2);
    friend void One::swap(Two &obj2);
};
int main()
{
    One obj1;
    Two obj2;

    obj1.setx();
    obj2.sety();

    obj1.displayx();
    obj2.displayy();

    // swap(obj1, obj2);
    obj1.swap(obj2);

    cout << "\nafter swapping\n";
    obj1.displayx();
    obj2.displayy();
    return 0;
}
void One::setx()
{
    cout << "enter x:";
    cin >> x;
}
void One::displayx()
{
    cout << "\nx=" << x;
}
void Two::sety()
{
    cout << "\nenter y:";
    cin >> y;
}
void Two::displayy()
{
    cout << "\ny=" << y;
}
// void swap( One &obj1,Two &obj2)
void One::swap(Two &obj2)
{
    int temp;
    temp = x;
    x = obj2.y;
    obj2.y = temp;
}
