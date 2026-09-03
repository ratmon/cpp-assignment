#include<iostream>
using namespace std;

int main()
{
    int num;
    cout<<"Enter the number:";
    cin>>num;

    num += 20;
    cout<<"After adding 20 the number is:"<<num<<endl;

    num -=10;
    cout<<"After subtracting 10 the number is:"<<num<<endl;

    num *= 2;
    cout<<"After multiplying by 2 the number is:"<<num<<endl;

    num /= 5;
    cout<<"After dividing by 5 the number is:"<<num<<endl;

    return 0;



}