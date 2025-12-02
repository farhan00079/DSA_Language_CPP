// // ~~~~~~~~~~~~ My Method ~~~~~~~~~~~~~~~~
// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     char alpha = 'A';
//     int i = 1;
//     while (i <= n)
//     {
//         int j = 1;
//         while (j <= i)
//         {
//             cout << alpha << " ";
//             j++;
//         }
//         alpha++;
//         cout << endl;
//         i++;
//     }
// }

// ~~~~~~~~~~~~ My Method ~~~~~~~~~~~~~~~~
#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int i = 1;
    while (i <= n)
    {
        int j = 1;
        while (j <= i)
        {
            char ch = ('A' + i - 1);
            cout << ch << " ";
            j++;
        }
        cout << endl;
        i++;
    }
}