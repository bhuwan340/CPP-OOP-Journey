#include <iostream>
using namespace std;
enum days{
    sun,mon,tue,wed,thr,fri,sat
};
int main()
{
    int today,yesterday,tomorrow;
    today=sun;
    yesterday=sat;
    tomorrow=mon;
    cout<<"\nenum valude of today="<<today<<"\nenum value of tomorrow="<<tomorrow<<"\nenum value of yesterday="<<yesterday;
    return 0;
 }




