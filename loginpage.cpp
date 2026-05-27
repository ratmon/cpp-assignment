#include<iostream>
#include<string>
using namespace std;

int main()
{
    string username,password;
    int attempts =3;

    while(attempts >0 )
    {
        cout<<"Enter the username:";
        cin>>username;
        
        cout<<"Enter password";
        cin>>password;

            if(username== "ratmon" && password == "4321")
            {
                cout<<"login successfully";
                break;

            }
            else
            {
                 attempts --;
                 cout<<"try again"<<attempts<<"\n";
                

            }


    }
    return 0;
}