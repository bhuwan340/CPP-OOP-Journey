// CLASS TO BASIC TYPE CONVERSION USING CASTING OPERATOR
#include<iostream>
#include<math.h>
using namespace std;
class Time{
 int minute,second,hour;
    public:
    Time(){
        hour=0;
        minute=0;
        second=0;
    }
    Time(int h,int m,int s){
   hour=h;
   minute=m;
   second=s;
    }
    void displayTime(){
        cout<<"hour="<<hour<<endl<<"minute="<<minute<<endl<<"second=s"<<second<<endl;
    }
    operator int(){
        int duration;
        duration=hour*3600+minute*60+second;
        return duration;
    }

};

int main(){
    Time t(12,3,444);
    int durationinsecond;
    durationinsecond=t;//'durationinsecond=t.operator int();
    t.displayTime();
    cout<<"duration in second="<<durationinsecond<<endl;
    return 0;
}