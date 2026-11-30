#include <iostream>
using namespace std;
class Student
{
private:
    char name[20];
    int roll;
    float marks;

public:
    void input()
    {
        cout << "enter name:" << endl;
        cin >> name;
        cout << "enter roll:" << endl; 
        cin >> roll;
        cout << "enter marks:" << endl;
        cin >> marks;
    }

    void display()
    {
        cout << "\nname=" << name << endl;
        cout << "roll=" << roll << endl;
        cout << "marks=" << marks << endl;
    }
};
/*void Student ::input()
{
    cout << "enter name:" << endl;
    cin >> name;
    cout << "enter roll:" << endl;
    cin >> roll;
    cout << "enter marks:" << endl;
    cin >> marks;
}

void Student ::display()
{
    cout << "\nname=" << name << endl;
    cout << "roll=" << roll << endl;
    cout << "marks=" << marks << endl;
}
*/
int main()
{
    int n, i;
    cout << "enter number of student=";
    cin >> n;
    Student s[n];
    for (i = 0; i < n; i++)
    {
        s[i].input();
    }

    for (i = 0; i < n; i++)
    {
        s[i].display();
    }

    return 0;
}