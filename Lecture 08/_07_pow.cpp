#include <iostream>
// #include <math.h>
using namespace std;
int main()
{
    int a, b;
    cin >> a >> b;
    int ans = 1;
    // int ans = pow(a, b);
    for (int i = 1; i <= b; i++)
    {
        ans = ans * a;
    }
    cout << ans << endl;

    int c, d;
    cin >> c >> d;
    ans = 1;
    for (int i = 1; i <= d; i++)
    {
        ans = ans * c;
    }
    cout << ans << endl;

    c, d;
    cin >> c >> d;
    ans = 1;
    for (int i = 1; i <= d; i++)
    {
        ans = ans * c;
    }
    cout << ans << endl;
}