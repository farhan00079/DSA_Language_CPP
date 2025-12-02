#include <iostream>
using namespace std;
int main()
{
    // ~~~~~~~~~~~ Problem 01 ~~~~~~~~~~
    // int n;
    // cin >> n;
    // int i = 1;
    // while (i <= n)
    // {
    //     int j = 1;
    //     while (j <= n)
    //     {
    //         cout << "x" << " ";
    //         j++;
    //     }
    //     cout << endl;
    //     i++;
    // }

    // ~~~~~~~~~~~~ Problem 02 ~~~~~~~
    int n;
    cin>>n;
    int i = 1;
    while(i<=n){
        int j = 1;
        while(j<=n){
            cout<<i<<" ";
            j++;
        }
        cout<<endl;
        i++;
    }
}
