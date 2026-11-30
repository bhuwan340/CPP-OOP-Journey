//WAP TO SWAP TWO VALUES
#include<iostream>
template<typename S>
void swap(S a,S b){
    S temp=a;
    a=b;
    b=temp;
    cout<<"a="<<a<<"\nb="<<b<<endl;
}

int main(){
    swap<int>(33,67);
    swap<float>(43.56,89.23);
    swap<char>('v','e');
    return 0;
}
