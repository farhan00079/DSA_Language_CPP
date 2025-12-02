#include <iostream>
using namespace std;
int power()
{
    int num1, num2;
    cin >> num1 >> num2;
    int ans = 1;
    for (int i = 1; i <= num2; i++)
    {
        ans = ans * num1;
    }
    return ans;
}

int main()
{
    // ~~~~~~~~ function make but long code ~~~~~~~
    // int a, b;
    // cin >> a >> b;
    // int ans = power(a, b);
    // cout<<ans<<endl;

    // a, b;
    // cin >> a >> b;
    // ans = power(a, b);
    // cout<<ans<<endl;

    // ~~~~~~~~~ low code function ~~~~~~~~
    int ans = power();
    cout << ans << endl;

    ans = power();
    cout << ans << endl;

    ans = power();
    cout << ans << endl;
}