#include <iostream>
using namespace std;

class Time
{
private:
    int hour;
    int min;
    int sec;

public:
    void input();
    void display();
    void addtime(Time t1, Time t2);
};
int main()
{
    Time t1, t2, result;
    t1.input();
    t2.input();
    t1.display();
    t2.display();

    result.addtime(t1, t2);
    cout << "after adding:\n";
    result.display();
    return 0;
}
void Time::input()
{
    cout << "enter time in hour-min-sec:";
    cin >> hour >> min >> sec;
}
void Time::display()
{
    cout << hour << " hr" << min << " min" << sec << " second"<<endl;
}
void Time::addtime(Time t1, Time t2)
{
    hour = t1.hour + t2.hour;
    min = t1.min + t2.min;
    sec = t1.sec + t2.sec;
    if (sec >= 60 || min >= 60)
    {
        
        min = min + sec / 60;
        sec = sec % 60;
        hour = hour + min / 60;
        min=min%60;
    }
}