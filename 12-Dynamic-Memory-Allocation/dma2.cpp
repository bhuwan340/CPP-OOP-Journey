#include<iostream>
using namespace std;

int main()
{
    double *num;
    num=new double[3];
    double sum=0;
    cout<<"Enter three numbers:"<<endl;
    for(int i=0;i<3;i++){
        cin>>num[i];
        sum=sum+num[i];
    }
    cout<<"Sum ="<<sum<<endl;
  delete []num;
    return 0;

}