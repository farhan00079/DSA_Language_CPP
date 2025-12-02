// ~~~~~~~~ Control flow program ~~~~~~~~~~~
#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
   // ~~~~ 1. check even or odd ~~~~~~
   // int num;
   // cin >> num;
   // if (num % 2 == 0)
   // {
   //    cout << "even" << endl;
   // }
   // else
   // {
   //    cout << "odd" << endl;
   // }

   // ~~~~~~~~ 2. Find Largest Among Three Numbers ~~~~~~`
   // int a = 50, b = 2, c = 45;

   // ~~~~~~ max function ~~~~~~~~
   // int ans = max({a,b,c});

   // cout<<ans<<endl;
   // cout<<endl;
   // if (a > b && a > c)
   // {
   //    cout << "a is greater " << a << endl;
   // }
   // else if (b > a && b > c)
   // {
   //    cout << "b is greater " << b << endl;
   // }
   // else if (c > a && c > b)
   // {
   //    cout << "c is greater " << c << endl;
   // }

   // ~~~~~~ 3. Find If A Character Is Vowel Or Consonant ~~~~~~~~~~
   char a = 'e';
   if (a == 'a' || a == 'e' || a == 'i' || a == 'o' || a == 'u')
   {
      cout << "vowel" << endl;
   }
   else
   {
      cout << "consonent" << endl;
   }
}