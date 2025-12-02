#include <iostream>
using namespace std;
int main()
{
    int a = 10;
    int b = 5;
    char operation = '/';
    cout << endl;
    switch (operation)
    {
    case '*':
        cout << a * b << endl;
        break;
    case '-':
        cout << a - b << endl;
        break;
    case '+':
        cout << a + b << endl;
        break;
    case '/':
        cout << a / b << endl;
        break;
    default:
        cout << "it is default case" << endl;
    }
}