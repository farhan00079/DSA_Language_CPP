#include <iostream>
using namespace std;
// function signature
void counter(int num)
{
    // function body
    for (int i = 1; i <= num; i++)
    {
        cout << i << " ";
    }
}
int main()
{
    int n;
    cin >> n;
    // function call
    counter(n);
}