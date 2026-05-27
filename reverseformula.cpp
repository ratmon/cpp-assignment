#include<iostream>
using namespace std;

int main()
{
    int n,rev =0;
    cout<<"Enter the number:";
    cin>>n;
    
    for(;n>0;n/=10)
    {
        rev=rev*10+(n%10);
    }
    return 0;
    
}