#include<iostream>
using namespace std;

class Complex{
    int real,imag;
    public:
    Complex();
Complex(int r,int i);
void display(){
    cout<<real<<"+i"<<imag<<endl;
}
void addcomplex(Complex c1,Complex c2){
real=c1.real+c2.real;
imag=c1.imag+c2.imag;
}
};
Complex::Complex(){
    
}
Complex::Complex(int r,int i){
    real=r;
    imag=i;
}
int main(){
    Complex c1,c2;
    c1={12,13};
    c2={3,4};
    c1.display();
    c2.display();
   Complex result;
   result.addcomplex(c1,c2); 
   result.display();  
}