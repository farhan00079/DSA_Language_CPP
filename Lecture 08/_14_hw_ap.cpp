#include <iostream>
using namespace std;
int ap(int num)
{
    int ans = ((3 * num) + 7);
    return ans;
}
int main()
{
    int num;
    cin >> num;
    int ans = ap(num);
    cout << ans << endl;
}