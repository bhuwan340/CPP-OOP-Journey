// WAP TO CALCULATE THE SUM OF 2 NUM,3NUM,4NUM USING A SINGLE FUNCTION

#include<iostream>
using namespace std;

int sum(int a, int b, int c = 0, int d = 0)
{
    return a + b + c + d;
}
int main()
{
    int w, x, y, z;
    cout << "enter four numbers:";
    cin >> w >> x >> y >> z;
    cout << "sum of two numbers=" << sum(w, x) << endl;
    cout << "sum of three numbers=" << sum(w, x, y) << endl;
    cout << "sum of four numbers=" << sum(w, x, y, z) << endl;
}