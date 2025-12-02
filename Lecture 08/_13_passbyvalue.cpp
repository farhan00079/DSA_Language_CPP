#include <iostream>
using namespace std;
// ~~~~~~~ pass by value ~~~~~~~~~~~
void update (int num){
    num++;
    cout<<num<<endl;
}
int main(){
    int num = 15;
    update(num);
    cout<<num<<endl;
}