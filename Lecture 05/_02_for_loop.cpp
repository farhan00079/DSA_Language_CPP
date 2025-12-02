#include <iostream>
using namespace std;
int main()
{
    // int number;
    // cout << "Enter any Number " << endl;
    // cin >> number;

    // ~~~~~~~~~~~ Simple loop ~~~~~~~~~~~~~
    // for (int i = 1; i <= number; i++)
    // {
    //     cout << i << endl;
    // }

    // ~~~~~~~~~~~~ Without statement state ~~~~~~~~~~~~
    // int i = 1;
    // for ( ; ; )
    // {
    //     if (i <= number)
    //     {
    //         cout << i << endl;
    //     }
    //     else
    //     {
    //         break;
    //     }

    //     i++;
    // }

    // ~~~~~~~~~~~~~~~ mutiple statement ~~~~~~~~~~~~~~
    for (int a= 1, b= 5, c= 10; a<=10 && b<=10, c<=10; a++, b++,c++){
        cout<< a << " " << b << " " << c << endl;
    }
}