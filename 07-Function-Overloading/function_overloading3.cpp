#include <iostream>
using namespace std;
int max(int x, int y)
{
    if (x > y)
        return x;
    else
        return y;
}
long max(int x, int y, int z)
{
    if (x > y && x > z)
        return x;
    else if (y > z)
        return y;
    else
        return z;
}

long max(long x, long y, long z, long a)
{
    if (x > y && x > z && x > a)
        return x;
    else if (y > z && y > a)
        return y;
    else if (z > a)
        return z;
    else
        return a;
}
int main()
{
    int a, b, c, d;
    cout << "enter four numbers:";
    cin >> a >> b >> c >> d;
    cout << "large among two=" << max(a, b) << endl;
    cout << "large among three:" << max(a, b, c) << endl;
    cout << "large among four:" << max(a, b, c, d) << endl;
    return 0;
}