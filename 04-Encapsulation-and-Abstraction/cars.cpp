#include <iostream>
using namespace std;

class Tollbooth
{
    unsigned int totalcars;
    double totalmoney;

public:
    Tollbooth() : totalcars(0), totalmoney(0.0) {}
    void payingcar()
    {
        totalcars++;
        totalmoney = totalmoney + 5;
    }
    void notpayingcar()
    {
        totalcars++;
    }
    void display()
    {
        cout << "total cars passed: " << totalcars << endl;
        cout << "total money: Rs" << totalmoney << endl;
    }
};

int main()
{
    Tollbooth booth;
    char choice;
    cout << "Press p for paying cars, n for non paying cars and q for quit :\n";
    do
    {
        cout << "enter choice:\t";
        cin >> choice;
        if (choice == 'p' || choice == 'P')
            booth.payingcar();
        else if (choice == 'n' || choice == 'N')
            booth.notpayingcar();
        else
            cout << "Invalid choice. Try again!" << endl;

    } while (choice != 'q' && choice != 'Q');
    cout << "Final report:\n";
    booth.display();
    return 0;
}
