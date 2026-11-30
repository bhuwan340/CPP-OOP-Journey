
#include <iostream>
using namespace std;

// Enumeration declaration
enum Day
{
    Sunday = 1,
    Monday,
    Tuesday,
    Wednesday,
    Thursday,
    Friday,
    Saturday
};

int main()
{
    Day today;
    
    int choice;

    cout << "===== DAYS OF THE WEEK =====" << endl;
    cout << "1. Sunday" << endl;
    cout << "2. Monday" << endl;
    cout << "3. Tuesday" << endl;
    cout << "4. Wednesday" << endl;
    cout << "5. Thursday" << endl;
    cout << "6. Friday" << endl;
    cout << "7. Saturday" << endl;

    cout << "\nEnter your choice (1-7): ";
    cin >> choice;

    if (choice >= 1 && choice <= 7)
    {
        today = static_cast<Day>(choice);

        cout << "\nSelected day: ";

        switch (today)
        {
            case Sunday:
                cout << "Sunday";
                break;

            case Monday:
                cout << "Monday";
                break;

            case Tuesday:
                cout << "Tuesday";
                break;

            case Wednesday:
                cout << "Wednesday";
                break;

            case Thursday:
                cout << "Thursday";
                break;

            case Friday:
                cout << "Friday";
                break;

            case Saturday:
                cout << "Saturday";
                break;
        }

        cout << endl;
    }
    else
    {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}
