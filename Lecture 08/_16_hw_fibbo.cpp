#include <iostream>
using namespace std;
int fibo(int n)
{
    int a = 0;
    int b = 1;
    int ans = 1;
    // cout << endl;
    cout <<a<<endl;
    cout << b<<endl;
    for (int i = 1; i <= n; i++)
    {
        int ans = a + b;
        a = b;
        b = ans;

        cout<<ans << " " << endl;
    }
}
int main()
{
    int n = 10;
    fibo(n);
    // int ans = fibo(n);
    // cout<<ans<<endl;
}