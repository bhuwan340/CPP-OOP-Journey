#include<iostream>
#include<fstream>
using namespace std;
class Student{
    char name[40],address[40];
    int age;
    public:
    void input(){
        cin>>name>>age>>address;
    }
    void display(){
cout<<"name="<<name<<endl<<"age="<<age<<endl<<"address="<<address<<endl;
    }
};

int main(){
    int n,i;
    cout<<"enter the number of student:\n";
    cin>>n;
    Student s[n], sread[n];
    fstream FILE;

    FILE.open("student.txt",ios::out);
    if(!FILE.is_open()){
        cout<<"file could not be opened!";
        exit(0);
    }
    for(i=0;i<n;i++){
          cout<<"enter name,age & address of student "<<i+1<<":\n";
    s[i].input();
        FILE.write((char*)&s[i],sizeof(s[i]));
      }
    FILE.close();

    FILE.open("student.txt",ios::in);
    if(!FILE.is_open()){
        cout<<"file could not be opened!";
        exit(0);
    }
    for(i=0;i<n;i++){
    FILE.read((char*)&sread[i],sizeof(sread[i]));
    sread[i].display();
    }
    FILE.close();
    return 0;
}