#include <iostream>
using namespace std;
int main()
{
    // int num = 1;
    // for (int i = 1;; i++)
    // {
    //     switch (num)
    //     {
    //     case 1:
    //         cout << "first" << endl;
    //         exit(1);
    //     case 2:
    //         cout << "second" << endl;
    //     }
    // }

    // ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
    cout << endl;
    int num = 1;
    while (num <= 10)
    {
         
        if (num == 3)
        {
            continue;
            cout << num << endl;
        }
       
        num++;
    }
}