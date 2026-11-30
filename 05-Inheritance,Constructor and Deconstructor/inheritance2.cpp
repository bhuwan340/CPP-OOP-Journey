
/*Write a C++ program to demonstrate single inheritance by displaying different
types of musical instruments (String, Wind and Percussion) using base and derived classes*/
#include <iostream>
#include <string.h>
using namespace std;

class Musicians
{
public:
    void string_instruments()
    {
        char strings[5][40]{"veena", "guitar", "sitar", "sarod", "mandolin"};
        cout << "the string instruments:" << endl;
        for (int i = 0; i < 5; i++)
        {
            cout << i + 1 << "." << strings[i] << endl;
        }
    }
    void wind_instruments()
    {
        char wind[5][40]{"flute", "clarinet", "saxophone", "andhaswaram", "piccolo"};
        cout << "wind instruments are:" << endl;
        for (int i = 0; i < 5; i++)
        {
            cout << i + 1 << "." << wind[i] << endl;
        }
    }

    void perc_instruments()
    {
        char perc[5][40]{"tabla", "mridangam", "bangos", "drums", "tambour"};
        cout << "percussion instruments are:" << endl;
        for (int i = 0; i < 5; i++)
        {
            cout << i + 1 << "." << perc[i] << endl;
        }
    }
};

class Instruments : public Musicians
{
public:
    void get()
    {
        cout << "the type of instruments are:" << endl;
        cout << "1.String Instruments\n2.Wind Instruments\n3.Percussion Instruments" << endl;
    }
    void show()
    {
        int choice;
        cout << "enter 1 for strings\n2 for wind\n3 for percussion" << endl;
        cin >> choice;
        switch (choice)
        {
        case 1:
            string_instruments();
            break;
        case 2:
            wind_instruments();
            break;
        case 3:
            perc_instruments();
            break;

        default:
            cout << "invalid choice !" << endl;
        }
    }
};

int main()
{
    Instruments i;
    i.string_instruments();
    i.wind_instruments();
    i.perc_instruments();

    i.get();
    i.show();

    return 0;
}