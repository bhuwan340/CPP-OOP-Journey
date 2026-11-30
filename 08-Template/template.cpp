//USING CLASS TEMPLATE
#include<iostream>
#include<cmath>
using namespace std;

template<typename T>
class Rectangular;

template<typename T>
class Polar{
T radius,angle;
public:
Polar(){
    radius=0;
    angle=0;
}
Polar(T r,T a){
    radius=r;
    angle=a;
}
void display(){
    cout<<"angle="<<angle<<"\n radius="<<radius<<endl;
}
operator Rectangular<T>(){
    T x=radius*cos(angle);
    T y=radius*sin(angle);
    return Rectangular<T>(x,y);
}
};

template<typename T >
class Rectangular{
  T x,y;
  public:
  Rectangular(){
    x=0;
    y=0;
  }
  Rectangular(T xval,T yval){
    x=xval;
    y=yval;
  }
  void display(){
    cout<<"\nx="<<x<<"\ny="<<y<<endl;
  }
};

int main(){

Polar<double>p(10.23,60.00);
p.display();

Rectangular<double> r;
r=p;
r.display();
return 0;
}








