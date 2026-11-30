//WAP TO CONCATENATE TWO STRINGS USING BINARY + OPERATOR
#include<iostream>
#include<string.h>
using namespace std;

class Word{
    char name[40];
    public:
    void input(){
        cout<<"enter a string:\n";
        cin>>name;
    }
    void display(){
        cout<<"Name:"<<name<<endl;
    }
    Word operator+(Word w2);
};

int main(){
    Word w1,w2,w3;
    cout<<"enter the first string:\n";
    w1.input();
    cout<<"enter the second string:\n";
    w2.input();

    w3=w1+w2;
    cout<<"after concatenating:\n";
    w3.display();
    return 0;
}

Word Word::operator+(Word w2)
{
    Word result;
    strcpy(result.name,name);
    strcat(result.name," ");
    strcat(result.name,w2.name);
    return result;
}