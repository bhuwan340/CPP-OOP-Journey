#include <iostream>
using namespace std;

class Circle
{
private:
    float area;
    float radius;

public:
    void input()
    {
        cout << "enter the radius of circle:";
        cin >> radius;
    }
    void display()
    {
        cout << "area of circle=" << area;
    }
    void calculatearea()
    {
        area = 3.14 * radius * radius;
    }
};
int main()
{
    Circle c1;
    c1.input();
    c1.calculatearea();
    c1.display();
}