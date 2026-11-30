// CLASS TO CLASS CONVERSION
// CONVERSION ROUTINE IN SOURCE CLASS
// CONVERTING NEPALESE RUPEES TO USD DOLLAR

#include <iostream>
#include<math.h>
using namespace std;

 class Dollar{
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
 void   displayDollar()
    {
        cout << "USD=$" << usd << endl;
    }
};
class Rupees{
    float npr;
    public:
    Rupees(){
        npr=0;
    }
    Rupees(float n){
        npr=n;
    }
    void displayNPR(){
        cout<<"NPR=Rs."<<npr<<endl;
    }
    operator Dollar(){
        float x;
        x=npr/133;
       return Dollar(x);
    }
};

int main(){
   Dollar d;
   Rupees r(5600);
   r.displayNPR();
  d=r;// d=r.operator Dollar();
   d.displayDollar();
   return 0;
}
