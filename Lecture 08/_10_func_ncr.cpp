#include <iostream>
using namespace std;
int factorial(int num)
{
    int fact = 1;
    for (int i = 1; i <= num; i++)
    {
        fact = fact * i;
    }
    return fact;
}
int calNcr()
{
    int n, r;
    cin >> n >> r;

    int numer = factorial(n);
    int deno = factorial(r) * factorial(n - r);

    int ans = numer / deno;
    return ans;
}

int main()
{
    int ans = calNcr();
    cout << ans;
}