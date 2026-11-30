//CONVERT POLAR COORDINATES INTO RECTANGULAR COORDINATES USING CONVERSION ROUTINE IN DESTINATION CLASS

#include <iostream>
#include<math.h>
using namespace std;

class Polar{
    int angle,radius;
    public:
    Polar(){
        angle=0;
        radius=0;
    }
    Polar(int a,int r){
        angle=a;
        radius=r;
    }
    void displayPolar(){
        cout<<"angle="<<angle<<endl<<"radius="<<radius<<endl;
    }
    int getangle(){
        return angle;
    }
    int getradius(){
        return radius;
    }
};

class Rectanglar{
    int x,y;
    public:
    Rectanglar(){
        x=0;
        y=0;
    }
    Rectanglar(int a,int b){
     x=a;
     y=b;
    }
    void displayRectangle(){
        cout<<"x="<<x<<endl<<"y="<<y<<endl;
    }
    Rectanglar(Polar p){
        x=p.getradius()*cos(p.getangle());
        y=p.getradius()*sin(p.getangle());
    }
};

int main(){
    Polar p(45,3);
    p.displayPolar();
    Rectanglar r;
    r=p;
    r.displayRectangle();
    return 0;
}
