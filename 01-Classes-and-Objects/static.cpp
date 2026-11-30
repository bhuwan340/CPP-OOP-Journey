#include<iostream>
using namespace std;
class Example{
    int num;
    static int counter;
    public:
    void set();
    void display();
    static void displaycounter();
};
int Example::counter=0;
int main(){
    Example::displaycounter();
    Example e1,e2;
    e1.set(); 
    e2.set();
    Example::displaycounter();
    e1.display();
    e2.display();
    return 0;
} 
void Example::set(){
    cout<<"enter number:";
    cin>>num;
    counter=counter +1;
}
void Example::display(){
cout<<"\nnumber="<<num<<"\ncounter="<<counter<<endl;
}
 void Example::displaycounter(){
    cout<<"\ncounter="<<counter<<endl;
 }