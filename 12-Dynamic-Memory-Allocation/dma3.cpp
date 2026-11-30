#include<iostream>
using namespace std;

class Student{
    char name[30];
    int roll;
    public:
    void input(){
        cout<<"enter name and roll:";
      cin.getline(name,30);
        cin>>roll;
    }
    void display(){
        cout<<"name="<<name<<endl<<"roll="<<roll<<endl;
    }
};

int main(){
    int n;
    cout<<"enter the number of student:";
    cin>>n;
    cin.ignore();
    Student *s;
    s=new Student[n];
    for(int i=0;i<n;i++){
    (s+i)->input();
    cin.ignore();
    }
    cout<<"the details are:\n";
    for(int i=0;i<n;i++){
    (s+i)->display();
    }
    delete []s;
    return 0;
}