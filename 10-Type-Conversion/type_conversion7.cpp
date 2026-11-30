//USING CONVERSION ROUTINE IN DESTINATION CLASS

#include <iostream>
#include<math.h>
using namespace std;


class Rupees
{
    float npr;

public:
    Rupees()
    {
        npr = 0;
    }
    Rupees(float n)
    {
        npr = n;
    }
    float getnpr()
    {
        return npr;
    }
    void displayNPR()
    {
        cout << "NPR=Rs." << npr << endl;
    }
};

class Dollar
{
    float usd;

public:
    Dollar()
    {
        usd = 0;
    }
    Dollar(float u)
    {
        usd = u;
    }
    Dollar(Rupees r)
    {
        usd = r.getnpr() / 133;
    }
    void displayDollar()
    {
        cout << "USD=$" << usd << endl;
    }
};

int main()
{
    Dollar d;
    Rupees r(5600);
    r.displayNPR();
    //d = r;  
    d=Dollar(r);
    d.displayDollar();
    return 0;
}
