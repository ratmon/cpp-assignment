#include<iostream>
using namespace std;

int main()
{
     int arr[10];

     cout<<"Enter 10 elements:";

     for(int i = 0; i < 10; i++)
     {
        cin>>arr[i];
     }
     
     int first=-9999,second=-9999,third=-9999;

     for(int i=0;i<10;i++)
     {
        
        if(arr[i]>first)
            {
                third=second;
                second=first;
                first=arr[i];
            }
        else if(arr[i] >second && arr[i]!= first)
        {
            third =second;
            second=arr[i];

        }
        else if(arr[i]>third && arr[i]!= second)
        {
            third=arr[i];
        }  
     }

            cout<<"largest ="<<first<<endl;
            cout<<"second largest ="<<second<<endl;
            cout<<"third largest ="<<third<<endl;

            return 0;   
}