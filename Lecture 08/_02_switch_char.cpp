#include <iostream>
using namespace std;
int main()
{
    char c = 'a';
    int num = 1;
    switch (c)
    {
    case 'a':
        switch (num)
        {
        case 1:
            cout << "first" << endl;
            break;
        case 2:
            cout << "second" << endl;
            break;
        }
        cout << "a character" << endl;
        break;
    case 'b':
        cout << "b character" << endl;
        break;
    default:
        cout << "it is default case" << endl;
    }
}