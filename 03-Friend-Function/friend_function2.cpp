#include <iostream>
using namespace std;

class Example;
int maximum(Example eobj);
class Example
{
        int num1, num2;

        public:
           void set();
             void display();
               friend int maximum(Example eobj);
};

            int main()
          {
           Example eobj;
           eobj.set();
         eobj.display();
        int result = maximum(eobj);
       cout << "maximum=" << result;
      return 0;
           }
                 void Example::set()
                {
                    cout << "enter two numbers:";
                     cin >> num1 >> num2;
                 }
          void Example::display()
         {
         cout << "num1=" << num1 << endl
         << "num2=" << num2 << endl;
         }
                    int maximum(Example eobj)
                   {
                       if (eobj.num1 > eobj.num2)
                           return eobj.num1;
                             else
                                 return eobj.num2;
                    }