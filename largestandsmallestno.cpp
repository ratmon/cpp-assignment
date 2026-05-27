#include<iostream>
using namespace std;
int main()
{
    int n,arr[100];
    cout<<"Enter no of elements:";
    cin>>n;

        for(int i=0;i<n;i++)
            cin>>arr[i];
            int largest=arr[0],smallest=arr[0];

                for(int i=0;i<n;i++)
                {
                    if(arr[i]>largest)
                    largest=arr[i];
                    if(arr[i]<smallest)
                    smallest=arr[i];
                }
                    cout<<"Largest="<<largest;
                    cout<<"\n smallest="<<smallest;
                    return 0;
                    
}