#include<iostream>
using namespace std;

int main()
{
    int celsius,fahrenheit;
    cout<<"Enter the temperature in celsius:";
    cin>>celsius;

    fahrenheit=(celsius*1.8)+32;

    cout<<"Temperature in fahrenheit:"<<fahrenheit<<endl;
    return 0;
}
