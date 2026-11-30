//BY USING FRIEND FUNCTION
#include<iostream>
using namespace std;
 class Complex;
 Complex operator-(Complex c);
class Complex{
    int real,imag;
    public:
    Complex(int r,int i){
    real=r;
    imag=i;
    }
    Complex(){
        real=0;
        imag=0;
    }
void display(){
    cout<<real<<"+i"<<imag<<endl;
}
friend Complex operator-(Complex c);
};
int main(){
    Complex c1(20,30);
    c1.display();
    Complex c2;
    c2=operator-(c1);
    c2.display();
     return 0;
}
Complex operator-(Complex c){
    Complex cobj;
    cobj.real=-c.real;
    cobj.imag=-c.imag;
    return cobj;
}