#include <iostream>
using namespace std;
int fibo (int n){
      int a = 0;
      int b = 1;
      cout<<a<<endl;
      cout<<b<<endl;
      for(int i = 2; i<=n;i++){
          int ans = a + b;
          a = b;
          b = ans;
          cout<<ans<<endl;
      }
      
}
int main()
{
    int n = 10;
    int ans = fibo(n);
    cout<<ans<<endl;
    
}
