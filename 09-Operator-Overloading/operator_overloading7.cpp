//WAP TO USE ++ OPERATOR TO IMPLEMENT AND + OPERATOR TO ADD TWO COMPLEX NUMBERS
#include<iostream>
using namespace std;

class Complex{
    int real,imag;
    public:
    Complex(){
        real=0;
        imag=0;
    }
    Complex(int r,int i){
        real=r;
        imag=i;
    }
    void display(){
        cout<<"real="<<real<<endl<<"imag="<<imag<<endl;
    }

    Complex operator++(){
        ++real;
        ++imag;
        return *this;
    }
   Complex operator+(Complex c2){
    return Complex(real+c2.real,imag+c2.imag);
   }
};

int main(){
 Complex c1(2,3), c2(3,4),c3;
    cout<<"initial values:\n";
    cout<<"first complex number:\n";
    c1.display();
    cout<<"second complex number:\n";
    c2.display();

    cout<<"after using ++ operator\n";
   cout<<"first:\n";
    ++c1;
    c1.display();
    cout<<"second:\n";
    ++c2;
    c2.display();

    c3=c1+c2;
    cout<<"after adding:\n";
    c3.display();
    return 0;
}
