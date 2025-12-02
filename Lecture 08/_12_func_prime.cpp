#include <iostream>
using namespace std;
// 1 -> prime no.
// 0 -> not prime no.
bool isPrime(int num)
{
    for (int i = 2; i < num; i++)
    {
        if (num % i == 0)
        {
            return 0;
        }
    }
    return 1;
}
int main()
{
    int n;
    cin >> n;
    if (isPrime(n))
    {
        cout << "it is prime no.";
    }
    else
    {
        cout << "it is not prime no.";
    }
}