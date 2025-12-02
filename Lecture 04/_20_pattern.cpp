#include <iostream>
using namespace std;
int main()
{
    int num;
    cin >> num;
    int row = 1;
    while (row <= num)
    {
        int space = row - 1;
        while (space)
        {
            cout << " ";
            space--;
        }
        int col = 1;
        while (col <= num-row+1)
        {
            cout << "*";
            col++;
        }
        cout << endl;
        row++;
    }
}