#include <iostream>
using namespace std;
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
}