#include <iostream>
using namespace std;

class Bank
{
    char name[40];
   long double acc_no;
   long double balance, amount;

public:
    void createaccount()
    {
        cout << "enter accountholder name:";
        cin >> name;
        cout << "enter account number:";
        cin >> acc_no;
        cout << "enter bank balance:";
        cin >> balance;
    }
    void deposit_withdraw()
    {
        int choice;
        cout << "enter 1 for deposit and 2 for withdraw:\n";
        cin >> choice;
        switch (choice)
        {
        case 1:
            cout << "enter amount to be deposited:\n";
            cin >> amount;
            balance = balance + amount;
            break;
        case 2:
            cout << "enter withdraw amount:\n";
            cin >> amount;
            if (amount > balance)
            {
                cout << "insufficient balance!" << endl
                     << "enter again:\n";
                cin >> amount;
            }
                balance = balance - amount;
                break;
                
            default:
                cout << "invalid choice!";
            
        }
    }

    void displayinfo()
    {
        cout << "accountholder name:" << name << endl
             << "account number:" << acc_no << endl
             << "total balance:" << balance << endl;
    }
};

int main()
{
    Bank b[10];
    b[1].createaccount();
    b[1].displayinfo();

    b[1].deposit_withdraw();
    b[1].displayinfo();

    return 0;
}