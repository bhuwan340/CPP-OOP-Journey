// IMPLEMENTING BASIC TYPE TO CLASS TYPE CONVERSION
#include<iostream>
#include<math.h>
using namespace std;
class Time{
int hour,min,second;
public:
Time(){
    hour=0;
    min=0;
    second=0;
}
Time(int h,int m, int s){
hour=h;
min=m;
second=s;
}
Time(int duration){
    hour=duration/3600;
    min=(duration%3600)/60;
   second=(duration%3600)%60;
}
void displaytime(){
    cout<<"hour="<<hour<<endl<<"minute="<<min<<endl<<"second="<<second<<endl;
}
};

int main(){
    Time tobj;
    int durationinsecond=3100;
    tobj=durationinsecond;
     tobj.displaytime();
     cout<<"duration in second="<<durationinsecond<<endl;
     return 0;
}