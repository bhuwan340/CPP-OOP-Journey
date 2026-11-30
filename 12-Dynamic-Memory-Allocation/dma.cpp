#include<iostream>
using namespace std;

class Example{
    int *id,*x;
    public:
    Example(){
        id=new int;
        x=new int;
        *id=0;
        *x=0;
    }

    Example(int a,int b){
        id=new int;
        x=new int;
        *id=a;
        *x=b;
    }
    void display(){
        cout<<"id="<<id<<"\nx="<<x<<endl;
    }
    ~Example(){
       cout<<" destructor"<<endl;
       delete id;
       delete x;
    }
};

int main(){
   { Example e1(10,20);
    Example e2;
    e1.display();
    e2.display();
   }
    return 0;
}