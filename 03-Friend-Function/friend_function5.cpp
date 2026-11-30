#include<iostream>
using namespace std;
class Mountain;
void cmp(Mountain m1, Mountain m2);
class Mountain
{
    char name[30];
    int height;
    char location[40];

public:
    void set()
    {
        cout << "\nenter name:";
        cin >> name;
        cout << "\nenter height:";
        cin >> height;
        cout << "\nenter address:";
        cin >> location;
    }
    void displayinfo()
    {
        cout << "name=" << name << endl
             << "height=" << height << endl
             << "location=" << location << endl;
    }
    friend void cmp(Mountain m1, Mountain m2);
};
void cmp(Mountain m1, Mountain m2)
{
    if (m1.height > m2.height)
        m1.displayinfo();
    else
        m2.displayinfo();
}
int main()
{
    Mountain m1, m2;
    cout << "ente detail of fist mountain:";
    m1.set();
    cout << "\nente detail of second mountain:";
    m2.set();
    m1.displayinfo();
    m2.displayinfo();
    cout << "\n Detail of mountain with the greatest height:\n";
    cmp(m1, m2);
    return 0;
}