// WAP TO CALCULATE THE TOTAL FEE USING FUNCTION WHERE EVERY STUDENTS ARE PROVIDED AT LEAST 15% DISCOUNT

#include<iostream>
using namespace std;

float total(float fee, float i)
{
    if (i <= 0.15)
        return fee - fee *15.0/100.0;
    else
        return fee - fee * i/100.0;
}
int main()
{
    float fee, i;
    cout << "enter the fee and the discount" << endl;
    cin >> fee >> i;
    cout << "fee  after the discount=" << total(fee, i);
    return 0;
}