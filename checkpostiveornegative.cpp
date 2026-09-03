#include<iostream>
using namespace std;

int main()
{
    int i;
    cout<<"Enter a number:";
    cin>>i;

    if(i>0)
    {
        cout<<"The number is positive";
    }
    else if(i<0){
        cout<<"The number is negative";

    }
    if(i==0)
    {
        cout<<"The number is zero";
    }
    return 0;

    
}