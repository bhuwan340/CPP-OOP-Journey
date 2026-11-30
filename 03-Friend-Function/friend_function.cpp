#include <iostream>
using namespace std;

  class Administration;
  class Internalmarks;
  class Externalmarks;

  class Administration{
    public:
    void displaytotal(Internalmarks i,Externalmarks e);
  };

class Internalmarks{
    int sub[6];
public:
void inputi();
void displayi();
friend void Administration:: displaytotal(Internalmarks i,Externalmarks e);
};

class Externalmarks{
    int sub[6];
    public:
    void inpute();
    void displaye();
    friend void Administration:: displaytotal(Internalmarks i,Externalmarks e);
};
int main(){
    Internalmarks i;
    Externalmarks e;
    Administration a;
    i.inputi();
    e.inpute();

    i.displayi();
    e.displaye();

    a.displaytotal(i,e);
    return 0;
}
void Internalmarks::inputi(){
    cout<<"enter each marks obtained in internal:\n";
    for(int i=0;i<6;i++){
        do{
        cin>>sub[i];
        if(sub[i]<0||sub[i]>50){
            cout<<"invalid marks! enter again:";
            cin>>sub[i];
        }
    }while(sub[i]>50);
}
}
void Externalmarks::inpute(){
    cout<<"enter each marks obtained in external:\n";
    for(int i=0;i<6;i++){
       do{
        cin>>sub[i];
        if(sub[i]<0 || sub[i]>50){
            cout<<"Invalid ! Enter Again:\n";
            cin>>sub[i];
        }
    }while(sub[i]>50);
}
}
void Internalmarks::displayi(){
    for(int i=0;i<6;i++){
        cout<<"sub"<<i+1<<"="<<sub[i]<<endl;
    }}
    void Externalmarks::displaye(){
       for(int i=0;i<6;i++){
            cout<<"sub"<<i+1<<"="<<sub[i]<<endl;
        }}

        void Administration::displaytotal(Internalmarks i,Externalmarks e)
        {   
            cout<<"the total marks:\n";
            for(int j=0;j<6;j++){
        cout<<"subject"<<j+1<<"="<<(i.sub[j]+e.sub[j])<<endl;
            }
        }
    