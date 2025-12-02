#include <iostream>
using namespace std;
int add (int a, int b){
    int ans = a+b;
    return ans;
}
int main(){
    int ans = add(10,20);
    cout<<ans;
}