#include <iostream>
using namespace std;
int main() {
    int a ;
    cout <<"enter a number"<<endl;
    cin >>a;
    if (a>=0)
        cout <<"you entered positive number"<<endl;
    else
        cout <<"you entered negative number"<<endl;
    cout <<"and";
    if (a % 2 == 0)
        cout <<" is even"<<endl;
    else
        cout <<" is odd"<<endl;
    return 0;


}