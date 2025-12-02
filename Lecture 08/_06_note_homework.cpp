#include <iostream>
using namespace std;
int main()
{
    int amount = 1330;
    int num = 1;
    int note;
    switch (num)
    {
    case 1:
        note = (amount / 100);
        amount = amount - (note * 100);
        cout << note <<"  100rs. note"<<endl;

    case 2:
        note = (amount/50);
        amount = amount - (note * 50);
        cout<<note<<"   50 rs. note"<<endl;

      case 3:
        note = (amount/20);
        amount = amount - (note * 20);
        cout<<note<<"   20 rs. note"<<endl;

      case 4:
        note = (amount/1);
        amount = amount - (note * 1);
        cout<<note<<"   1 rs. note"<<endl;
    }
}