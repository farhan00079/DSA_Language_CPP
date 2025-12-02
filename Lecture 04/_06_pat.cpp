#include <iostream>
using namespace std;
int main()
{
    int num;
    cin >> num;
    int count = 1;
    int row = 1;
    while (row <= num)
    {
        int col = 1;
        while (col <= row)
        {
            cout << count << " ";
            count++;
            col = col + 1;
        }
        cout << endl;
        row = row + 1;
    }
}