// WAP TO SHOW BASIC TYPE TO CLASS TYPE CONVERSION USING OVERLOADED ASSIGNMENT OPERATOR
#include<iostream>
#include<math.h>
using namespace std;
class Time{
    int hour,min,sec;
    public:
    Time(){
        hour=0;
        min=0;
        sec=0;
    }
    Time(int h,int m,int s){
        hour=h;
        min=m;
        sec=s;
    }
    void operator=(int duration){
        hour=duration%3600;
        min=(duration%3600)/60;
        sec=(duration%3600)%60;
    }
  void displaytime(){
    cout<<"hour="<<hour<<endl<<"minute="<<min<<endl<<"second="<<sec<<endl;
  }
};
int main()
{
    Time tobj;
    int durationinsecond=3100;
    //tobj=durationinsecond;
    tobj.operator=(durationinsecond);
    tobj.displaytime();
    cout<<"duration in second:"<<durationinsecond<<endl;
    return 0;

}