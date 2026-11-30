// OVERLOADING UNARY OPERATOR USING MEMBER FUNCTION
#include<iostream>
using namespace std;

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
Complex operator-();
};
int main(){
    Complex c1(20,30);
    c1.display();
    Complex c2;
    c2=-c1;
    c2.display();
     return 0;
}
Complex Complex::operator-(){
    Complex cobj;
    cobj.real=-real;
    cobj.imag=-imag;
    return cobj;
}
