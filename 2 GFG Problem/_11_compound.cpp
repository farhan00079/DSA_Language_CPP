#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    double p, r, t;
    cin >> p >> r >> t;
    double amount = p * ((pow((1 + r / 100), t)));
    double ci = amount - p;
    cout << ci << endl;
}

// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
// // C++ program to find compound interest
// // for given values.
// #include <bits/stdc++.h>
// using namespace std;

// // Driver code
// int main()
// {
//     double principal = 10000, rate = 5, time = 2;

//     // Calculate compound interest
//     double A = principal * ((pow((1 + rate / 100), time)));
//     double CI = A - principal;

//     cout << "Compound interest is " << CI;

//     return 0;
// }
// // This Code is Contributed by Sahil Rai.