//WAP TO DISPLAY THE SIZE OF DIFFERENT DATATYPES
#include<iostream>
using namespace std;
template<typename T>
void size(T x){
    cout<<"the size of "<<x<<": "<<sizeof(x)<<endl;
}
int main(){
    size('a');
    size<float>(3.45);
    size<int>(34);
    size<double>(33.34);
    return 0;
}
