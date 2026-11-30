#include <iostream>
using namespace std;

class Complex
{
private:
    int real;
    int img;

public:
    void input();
    void display();
    Complex addcomplex(Complex c);
    //Complex addcomplex(Complex c1, Complex c2);
    /* void addcomplex(Complex c1, Complex c2)
     {
         real = c1.real + c2.real;
         img = c1.img + c2.img;
     }*/
};
int main()
{
    Complex first, second, result;
    cout << "for first:" << endl;
    first.input();

    cout << "for second:" << endl;
    second.input();

    cout << "first complex number is:";
    first.display();

    cout << "\nsecond complex number is :";
    second.display();

    //result=first.addcomplex(first,second);
    result=first.addcomplex(second);
    cout << "\nafter the addition:";
    result.display();

    return 0;
}

void Complex::input()
{
    cout << "enter real part:";
    cin >> real;
    cout << "enter imaginary part:";
    cin >> img;
}

void Complex::display()
{
    cout << real << "+" << "i" << img;
}

/*Complex Complex::addcomplex(Complex c1, Complex c2)
{
    Complex result;
    result.real = c1.real + c2.real;
    result.img = c1.img + c2.img;
    return result;
}*/

Complex Complex::addcomplex(Complex c)
{
    Complex result;
    result.real = real + c.real;
    result.img = img + c.img;
    return result;
}