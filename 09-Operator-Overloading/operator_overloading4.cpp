// TO FIND THE SUM OF TWO 3*3 MATRICES USING BINARY + OPERATOR
#include <iostream>
using namespace std;

class Matrix
{
    int mat[3][3];

public:
    void inputmatrix()
    {
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
            {  
                    cin >> mat[i][j];
            }
        }
    }

    void displaymatrix(){
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                cout<<mat[i][j]<<"\t";
            }
            cout<<endl;
        }
        cout<<endl;
    }
    Matrix operator+(Matrix m2);
};

int main(){
    Matrix m1,m2,m3;
    cout<<"enter first matrix:\n";
    m1.inputmatrix();
    cout<<"\nenter second matrix:\n";
    m2.inputmatrix();
     cout<<"the first matrix:\n";
    m1.displaymatrix();
    cout<<"the second matrix:\n";
    m2.displaymatrix();

    m3=m1+m2;
    cout<<"after adding:\n";
    m3.displaymatrix();
    return 0;
}

Matrix Matrix::operator+(Matrix m2){
    Matrix result;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
           result.mat[i][j]=mat[i][j]+m2.mat[i][j];
        }
    }
    return result;
}
