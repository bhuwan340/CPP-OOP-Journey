//OVERLOADING -OPERATOR SUCH THAT COMPLEX2=COMPLEX1-5 IS VALID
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
    Complex operator-(int num);
        
    };
    Complex Complex::operator-(int num){
         Complex result;
         result.real=real-num;
         result.imag=imag;
         return result;
    
    }
    int main(){
        Complex c1(8,5),c2;
        c1.display();
        c2=c1-5;
        c2.display();
        return 0;
    }
