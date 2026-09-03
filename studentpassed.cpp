#include<iostream>
using namespace std;

int main()
{
    int marks;
    cout<<"Enter the marks:";
    cin>>marks;

    if(marks>=40)
    {
        cout<<"The student has passed the exam";

    }
    else
    {
        cout<<"The student has failed the exam";

        return 0;
    }
}
