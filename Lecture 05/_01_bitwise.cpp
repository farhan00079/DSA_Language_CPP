#include <iostream>
using namespace std;
int main()
{
    // ~~~~~~~~ Bitwise operator ~~~~~~~~~~~~~
    // int a = 4;
    // int b = 6;

    // cout << "a & b  " << (a & b) << endl;
    // cout << "a | b  " << (a | b) << endl;
    // cout << "~a  " << (~a) << endl;
    // cout << "a ^ b  " << (a ^ b) << endl;

    // ~~~~~~~~~ Left or Right Shift ~~~~~~~~~~~~~~~~
    cout << (17 >> 1) << endl;
    cout << (17 >> 2) << endl;
    cout << (19 << 1) << endl;
    cout << (21 << 2) << endl;

    // ~~~~~~~~~ Increment and Decrement ~~~~~~~~~~~~~~~~
    int i = 7;
    cout << (++i) << endl;
    // ~~~~ 8 , i = 8
    cout << (i++) << endl;
    // ~~~~ 8 , i = 9
    cout << (--i) << endl;
    // ~~~~ 8 , i = 8
    cout << (i--) << endl;
    // ~~~~ 8 , i = 7

    // ~~~~~~~~~~~~~~~ in or dec question ~~~~~~~~~~~
    int a = 1;
    int b = 2;

    if (a-- > 0 || ++b > 2)
    {
        cout << "Stage1 - Inside if" << endl;
    }
    else
    {
        cout << "stage2 - inside else" << endl;
    }
    cout << a << " " << b << endl;
}