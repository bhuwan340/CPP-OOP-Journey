#include<iostream>
using namespace std;

inline int square(int x)
{
    return x * x;
}
inline float area(float r)
{
    return 3.14 * r * r;
}
int main()
{
    int num, choice;
    float rad;
    cout << "enter a numbe and radius of a circle";
    cin >> num >> rad;
    cout << "enter choices:1 for area\2 for square ";
    cin >> choice;
    switch (choice)
    {
    case 1:
        cout << "area=" << area(rad);
        break;
    case 2:
        cout << "square=" << square(num);
        break;
    default:
        cout << "invalid choice";
    }
    return 0;
}