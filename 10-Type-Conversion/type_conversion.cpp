//CONVERT RECTANGULAR  COORDINATES INTO POLAR USING CONVERSION ROUTINE IN SOURCE CLASS

#include <iostream>
#include<math.h>
using namespace std;


class Polar{
  float angle,radius;
  public:
  Polar(){
    angle=0;
    radius=0;
  }
  Polar(float a,float r){
    radius=r;
    angle=a;
  }
  void display(){
    cout<<"angle="<<angle<<endl<<"radius="<<radius<<endl;
  }
};
class Rectangular{
    float x,y;
    public:
    Rectangular(){
        x=0;
        y=0;
    }
    Rectangular(float xval,float yval){
        x=xval;
        y=yval;
    }
    void display(){
        cout<<"x="<<x<<endl<<"y="<<y<<endl;
    }
    operator Polar(){
    float a,r;
    a=atan(y/x);
    r=sqrt(x*x+y*y);
    return Polar(a,r);
    }
};

int main(){
Rectangular r(3,4);
r.display();
Polar p;
p=r;
p.display();
return 0;
}