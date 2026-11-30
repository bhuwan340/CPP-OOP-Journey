// WAP TO CONVERT METER VALUE TO DISTANCE TYPE WHERE DISTANCE HAVE INCH AND FEET AS DATAMEMBERS

#include <iostream>
#include<math.h>
using namespace std;

class Distance{
    int inch,feet;
    public:
    Distance(){
     inch=0;
     feet=0;
    }
    Distance(int f,int i){
        feet=f;
        inch=i;
    }
    void displaydistance(){
        cout<<"feet="<<feet<<endl<<"inch="<<inch<<endl;
    }
    void operator=(int meter){
       feet=meter*3.28;
       inch=meter*39.37;
    }
};

int main(){
    Distance d;
    int m;
    cout<<"enter measurement in meter:"<<endl;
    cin>>m;
    d=m;
    d.displaydistance();
    return 0;
}