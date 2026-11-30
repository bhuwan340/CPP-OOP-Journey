#include<iostream>
using namespace std;
class Addition{
    int w,x,y,z;
    public:
    void sum(int w,int x){
        cout<<"w+x="<<w+x<<endl;
    }
    void sum(int w,int x,int y){
        cout<<"w+x+y="<<w+x+y<<endl;
    }
    void sum(int w,int x,int y,int z){
        cout<<"w+x+y+z="<<w+x+y+z<<endl;
    }
};

int main(){
    Addition a;
    a.sum(2,3);
    a.sum(2,3,4);
    a.sum(2,3,4,5);
    return 0;
}