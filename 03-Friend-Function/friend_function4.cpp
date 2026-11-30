#include<iostream>
using namespace std;

class Complex;
Complex addcomplex(Complex c1, Complex c2);
class Complex
{
    int real, imag;

public:
    void input();
    void display();
    friend Complex addcomplex(Complex c1, Complex c2);
};
int main()
{
    Complex c1, c2, result;
    cout<<"enter first complex number:";
    c1.input();

    cout<<"\nenter second complex number:";
    c2.input();

    c1.display();
    c2.display();

    result = addcomplex(c1, c2);
    cout<<"\nafter adding :";
    result.display();
    return 0;
}
void Complex::input()
{
    cin >> real >> imag;
}
void Complex::display()
{
    cout <<endl<< real << "+i" << imag;
}
Complex addcomplex(Complex c1, Complex c2)
{
    Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}