#include <iostream>
using namespace std;
int main()
{
    // ~~~~~~~~~~~ Problem - 01 :- 1 to n sum all numbers ~~~~~~~~~~~~~
    // int n;
    // cin >> n;
    // int sum = 0;
    // for (int i = 1; i <= n; i++)
    // {
    //     sum = sum + i;
    // }
    // cout << sum;

    // ~~~~~~~~~~~~~ Problem - 02 :- fibonacci series ~~~~~~~~~~~~~~~~~
    // int num;
    // cin >> num;
    // int a = 0;
    // int b = 1;
    // cout << a << " " << b << " ";
    // for (int i = 1; i <= num; i++)
    // {
    //     int nextNumber = a + b;
    //     cout << nextNumber << " ";
    //     a = b;
    //     b = nextNumber;
    // }

    // ~~~~~~~~~~~~ Prime or not ~~~~~~~~~~~~~~~~~
    int n;
    cin >> n;
    bool isPrime = 1;
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            isPrime = 0;
            // cout << "not prime " << endl;
            break;
        }
    }
    if (isPrime == 0)
    {
        cout << "not prime number " << endl;
    }
    else
    {
        cout << "it is a prime number" << endl;
    }
}