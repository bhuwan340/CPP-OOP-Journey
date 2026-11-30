#include <iostream>
using namespace std;
/*
class Father{
    protected:
       char surname[30]="katuwal";
};

class son1:Father{
    char name[30]="Bhuwan";
    public:
void show(){
    cout<<name<<" "<<surname<<endl;
}
};

class son2:Father{
    char name[30]="Sankar";
    public:
    void disp(){
  cout<<name<<" "<<surname<<endl;
    }
};
int main(){
    son1 s1;
    son2 s2;
   s1.show();
   s2.disp();

   return 0;
}*/

class Polygon
{
protected:
    int length, breadth;

public:
    Polygon()
    {
    }
    Polygon(int l, int b)
    {
        length = l;
        breadth = b;
    }
};

class Rectangle : public Polygon
{
protected:
    int area;

public:
    Rectangle()
    {
    }
    Rectangle(int l, int b) : Polygon(l, b)
    {
    }
    void areaR()
    {
        area = length * breadth;
        cout << "area of Rectangle=" << area << endl;
    }
};

class Triangle : public Polygon
{
protected:
    float area;

public:
    Triangle()
    {
    }
    Triangle(int l, int b) : Polygon(l, b)
    {
    }
    void areaT()
    {
        area = 0.5 * length * breadth;
        cout << "Area of Triangle=" << area << endl;
    }
};

int main()
{
    Rectangle r(20, 5);
    r.areaR();

    Triangle t(4, 8);
    t.areaT();

    return 0;
}