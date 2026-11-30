//WAP TO CALCULATE THE ROOTS OF A QUADRATIC EQUATION USING TEMPLATE FUNCTION
#include<iostream>
#include<fstream>
using namespace std;
template<typename T>
void quadratic(T a,T b,T c){
    T desc=b*b-4*a*c;
    cout<<"equation:"<<a<<"X^2+"<<b<<"x+"<<c<<"=0"<<endl;
    if(desc>0){
        cout<<"Roots are real and distinct."<<endl;
        T r1=(-b+sqrt(desc))/(2*a);
        T r2=(-b-sqrt(desc))/(2*a);
        cout<<"Root1="<<r1<<endl<<"Root2="<<r2<<endl;
    }
    else if(desc==0){
        cout<<"Roots are real and equal."<<endl;
        T r=-b/(2*a);
        cout<<"Roots="<<r<<","<<r<<endl;
    }
    else{
        cout<<"Roots are imaginary."<<endl;
        T real=-b/(2*a);
        T imag=sqrt(-desc)/(2*a);
        cout<<"Root1="<<real<<"+i"<<imag<<endl;
        cout<<"Root2="<<real<<"-i"<<imag<<endl;
    }
}
int main(){
    quadratic<int>(1,-5,6);

    return 0;
}