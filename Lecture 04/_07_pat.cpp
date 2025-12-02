#include <iostream>
using namespace std;
int main()
{
    int num;
    cin >> num;
    int row = 1;
    while (row <= num)
    {
        int col = 1;
        int value = row;
        while (col <= row)
        {
            cout << value << " ";
            value++;
            col++;
        }
        cout << endl;
        row++;
    }
}