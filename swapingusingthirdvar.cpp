#include<iostream>
using namespace std;

int main(){
    int a,b,c;
    a=10;
    b=20;

    c=a;
    a=b;
    b=c;
    cout<<"after swaping a="<<a<<",b="<<b;
    return 0;
}