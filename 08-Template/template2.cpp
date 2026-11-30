//WAP TO CALCULATE THE AREA OF TRIANGLE AND RECTANGLE
#include <iostream>
using namespace std;
template<typename T>
T area(T length,T breadth){
    return length*breadth;
}
template<typename T>
T area(T base,T height,char c){
    if(c=='T'||c=='t'){
        return 0.5*base*height;
    }
    else 
    cout<<"invalid shape !"<<endl;
}
int main() {
    cout<<"Area of rectangle="<<area(3,4)<<endl;
    cout<<"area of triangle="<<area(4,5,'T');
    return 0;
}