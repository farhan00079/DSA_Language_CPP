#include <iostream>
#include <sstream>
#include <string>
using namespace std;
int main()
{
    // string s;
    // // cin>>s;
    // getline(cin, s);
    // cout << s;

    string s = "GeekdforGeeks to the Moon of the year";
    stringstream obj(s);

    string temp;
    while(obj>>temp){
        cout<<temp<<endl;
    }

}