#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    char val;
    cin>>val;
    int i = 1;

    while (i <= n)
    {
        int j = 1;
        while (j <= n)
        {
            cout << char(val) << " ";
            val++;
            j++;
        }

        cout << endl;
        i++;
    }
}