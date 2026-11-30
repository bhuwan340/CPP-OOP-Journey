#include <iostream>
using namespace std;

class Distance
{
private:
    int feet;
    int inch;

public:
    void input()
    {
        cin >> feet >> inch;
    }
    void display()
    {
        cout << "distance=" << feet << "ft" << " and " << inch << "inch" << endl;
    }
    void add(Distance d3, Distance d4)
    {
        feet = d3.feet + d4.feet;
        inch = d3.inch + d4.inch;
        if (inch >= 12)
        {
            feet = feet +inch/12;
            inch = inch%12;
        }
    }
};

int main()
{
    Distance d1, d2, result;
    cout << "enter first distance:";
    d1.input();
    cout << "\nenter second distance:";
    d2.input();
    result.add(d1, d2);
    cout << "\nafter adding:\n";
    result.display();

    return 0;
}