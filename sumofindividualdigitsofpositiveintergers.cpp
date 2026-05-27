#include<iostream>
using namespace std;
int main()
 {
    int num,sum=0,digit;
    cout<<"Enter a positive integer:";
    cin>>num;

    while(num>0)
        {
            digit=num%10;
            sum+=digit;
            num/=10;        
        }
            cout<<"sum of digits="<<sum;
            return 0;
            
 }