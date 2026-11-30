//WAP USNIG * OPERATOR TO MULTIPLY INTEGER AND FLOAT NUMBER
#include<iostream>
using namespace std;

class Myfloat{
    float value;
    public:
    Myfloat(){
        value=0;
    }

    Myfloat(float v){
        value=v;
    }
    float operator*(int num);

};

int main(){
    Myfloat m1(20.55);
    float result=m1*4;
    cout<<"result="<<result<<endl;
    return 0;
}

float Myfloat::operator*(int num){
return value*num;
}