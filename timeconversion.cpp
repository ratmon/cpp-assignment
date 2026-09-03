#include<iostream>
using namespace std;

int main()
{
    int seconds,hours,minutes;
    cout<<"Enter the seconds:";
    cin>>seconds;

    hours=seconds/3600;
    cout<<"Hours:"<<hours<<endl;

    minutes=seconds/60;
    cout<<"Minutes:"<<minutes<<endl;

    return 0;
}