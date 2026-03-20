#include<iostream>
using namespace std;

int main()
{
    int num;
    int count =0;


    cout<<"Enter the number:";
    cin>>num;
    for(int i=1;i<=num;i++)
    {
        if(num%i==0)
            count=count+1;
        
    }
    if(count==2)
        cout<<"it is prime number"<<"/n";
    else
        cout<<"it not prime number"<<"/n";



    return 0;

}