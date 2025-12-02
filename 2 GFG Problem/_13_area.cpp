#include <iostream>
using namespace std;
int area (int a,int b){
    return (a*b);
}
int main (){
    int a, b;
    cin>>a>>b;
    int ans = area(a,b);
    int perimeter = 2*(a+b);
    cout<<"Area "<<ans<< endl;
    cout<<"Perimeter "<< perimeter <<endl;
}